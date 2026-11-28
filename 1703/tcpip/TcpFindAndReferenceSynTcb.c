/*
 * XREFs of TcpFindAndReferenceSynTcb @ 0x1C0129138
 * Callers:
 *     TcpGetConnectionObject @ 0x1C003B0B4 (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1C004DAA4 (TcpSetConnectionObject.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C007789C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpComputeHashKey @ 0x1C007817C (TcpComputeHashKey.c)
 */

_LIST_ENTRY **__fastcall TcpFindAndReferenceSynTcb(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        _LIST_ENTRY **a4,
        unsigned __int16 a5)
{
  unsigned int v9; // ebx
  __int64 *v10; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _LIST_ENTRY **p_Blink; // rbx
  bool v13; // zf
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-30h] BYREF

  v9 = TcpComputeHashKey(a1, a2, (__int64)a4, a5, a3, 1);
  *(_OWORD *)&Context.ChainHead = 0LL;
  v10 = TcpGetAndWriteLockPartitionAtDpcLevel(v9, &LockHandle);
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v10[1] + 120), v9, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v10[1] + 120), &Context) )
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
      && p_Blink[10] == (_LIST_ENTRY *)a2 )
    {
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        if ( p_Blink[14] != a4[1] )
          continue;
        v13 = p_Blink[13] == *a4;
      }
      else
      {
        v13 = *((_DWORD *)p_Blink + 26) == *(_DWORD *)a4;
      }
      if ( v13 )
        break;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)p_Blink + 2);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
  return p_Blink;
}
