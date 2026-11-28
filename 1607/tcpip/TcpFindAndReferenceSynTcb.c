/*
 * XREFs of TcpFindAndReferenceSynTcb @ 0x1C00B7884
 * Callers:
 *     TcpSetConnectionObject @ 0x1C00576DC (TcpSetConnectionObject.c)
 *     TcpGetConnectionObject @ 0x1C0067804 (TcpGetConnectionObject.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C001C07C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpComputeHashKey @ 0x1C00B7A44 (TcpComputeHashKey.c)
 *     INET_ADDR_EQUAL @ 0x1C00B7B24 (INET_ADDR_EQUAL.c)
 */

_LIST_ENTRY **__fastcall TcpFindAndReferenceSynTcb(
        __int64 a1,
        _LIST_ENTRY *a2,
        __int16 a3,
        __int64 a4,
        unsigned __int16 a5)
{
  unsigned int v9; // ebx
  PKSPIN_LOCK *v10; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _LIST_ENTRY **p_Blink; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-30h] BYREF

  v9 = TcpComputeHashKey(a1, (_DWORD)a2, a4, a5, a3, 1);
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
      && p_Blink[10] == a2
      && (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), p_Blink + 13, a4) )
    {
      break;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)p_Blink + 2);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
  return p_Blink;
}
