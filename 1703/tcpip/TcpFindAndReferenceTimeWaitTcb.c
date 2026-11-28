/*
 * XREFs of TcpFindAndReferenceTimeWaitTcb @ 0x1C0129D4C
 * Callers:
 *     TcpGetConnectionObject @ 0x1C003B0B4 (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1C004DAA4 (TcpSetConnectionObject.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C007789C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpComputeHashKey @ 0x1C007817C (TcpComputeHashKey.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall TcpFindAndReferenceTimeWaitTcb(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        _QWORD *a4,
        unsigned __int16 a5)
{
  unsigned int v9; // ebx
  __int64 *v10; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  bool v12; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-30h] BYREF

  v9 = TcpComputeHashKey(a1, a2, (__int64)a4, a5, a3, 1);
  *(_OWORD *)&Context.ChainHead = 0LL;
  v10 = TcpGetAndWriteLockPartitionAtDpcLevel(v9, &LockHandle);
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v10[1] + 40), v9, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v10[1] + 40), &Context) )
  {
    v13 = i;
    if ( !i )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      return 0LL;
    }
    if ( WORD2(i[3].Linkage.Flink) == a5
      && WORD1(i[3].Linkage.Flink) == a3
      && i[2].Linkage.Flink == (_LIST_ENTRY *)a1
      && i[3].Linkage.Blink[1].Flink == *(_LIST_ENTRY **)(a2 + 16) )
    {
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        if ( i[4].Linkage.Flink != (_LIST_ENTRY *)a4[1] )
          continue;
        v12 = i[3].Signature == *a4;
      }
      else
      {
        v12 = LODWORD(i[3].Signature) == *(_DWORD *)a4;
      }
      if ( v12 )
        break;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)&i[2].Signature);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v13[2].Linkage.Blink);
  return v13;
}
