/*
 * XREFs of TcpFindAndReferenceTimeWaitTcb @ 0x1C00B5764
 * Callers:
 *     TcpSetConnectionObject @ 0x1C002A24C (TcpSetConnectionObject.c)
 *     TcpGetConnectionObject @ 0x1C006FA90 (TcpGetConnectionObject.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002A0B0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpComputeHashKey @ 0x1C002A13C (TcpComputeHashKey.c)
 *     INET_ADDR_EQUAL @ 0x1C00B42E4 (INET_ADDR_EQUAL.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall TcpFindAndReferenceTimeWaitTcb(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned __int16 a5)
{
  unsigned int v9; // ebx
  PKSPIN_LOCK *v10; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-30h] BYREF

  v9 = TcpComputeHashKey(a1, a2, a4, a5, a3, 1, 0LL, 0LL, 0LL);
  *(_OWORD *)&Context.ChainHead = 0LL;
  v10 = TcpGetAndWriteLockPartitionAtDpcLevel(v9, &LockHandle);
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1] + 1, v9, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1] + 1, &Context) )
  {
    v12 = i;
    if ( !i )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      return 0LL;
    }
    if ( WORD2(i[3].Linkage.Flink) == a5
      && WORD1(i[3].Linkage.Flink) == a3
      && i[2].Linkage.Flink == (_LIST_ENTRY *)a1
      && i[3].Linkage.Blink[1].Flink == *(_LIST_ENTRY **)(a2 + 16)
      && INET_ADDR_EQUAL(*(_WORD *)(a1 + 24), (__int64)&i[3].Signature, a4) )
    {
      break;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)&v12[2].Signature);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v12[2].Linkage.Blink);
  return v12;
}
