/*
 * XREFs of TcpFindAndReferenceSynTcb @ 0x1C00B5B50
 * Callers:
 *     TcpSetConnectionObject @ 0x1C002A24C (TcpSetConnectionObject.c)
 *     TcpGetConnectionObject @ 0x1C006FA90 (TcpGetConnectionObject.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002A0B0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpComputeHashKey @ 0x1C002A13C (TcpComputeHashKey.c)
 *     INET_ADDR_EQUAL @ 0x1C00B42E4 (INET_ADDR_EQUAL.c)
 */

_LIST_ENTRY **__fastcall TcpFindAndReferenceSynTcb(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned __int16 a5)
{
  unsigned int v9; // ebx
  PKSPIN_LOCK *v10; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _LIST_ENTRY **p_Blink; // rbx
  char v14; // [rsp+28h] [rbp-50h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-30h] BYREF

  v14 = 1;
  v9 = TcpComputeHashKey(a1, a2, a4, a5, a3, v14, 0LL, 0LL, 0LL);
  *(_OWORD *)&Context.ChainHead = 0LL;
  v10 = TcpGetAndWriteLockPartitionAtDpcLevel(v9, &LockHandle);
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1] + 3, v9, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1] + 3, &Context) )
  {
    if ( !i )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      return 0LL;
    }
    p_Blink = &i[-1].Linkage.Blink;
    if ( HIWORD(i[4].Linkage.Blink) == a5
      && *((_WORD *)p_Blink + 62) == a3
      && p_Blink[9] == (_LIST_ENTRY *)a1
      && p_Blink[10] == (_LIST_ENTRY *)a2
      && INET_ADDR_EQUAL(*(_WORD *)(a1 + 24), (__int64)(p_Blink + 13), a4) )
    {
      break;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)p_Blink + 2);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
  return p_Blink;
}
