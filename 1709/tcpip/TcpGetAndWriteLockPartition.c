/*
 * XREFs of TcpGetAndWriteLockPartition @ 0x1C012E838
 * Callers:
 *     TcpCleanupTimerSynTcb @ 0x1C012DFD4 (TcpCleanupTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C012E0B4 (TcpCloseSynTcb.c)
 *     TcpFindAndReferenceStandbySynTcb @ 0x1C012E674 (TcpFindAndReferenceStandbySynTcb.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C000FC90 (RtlAcquireScalableWriteLock.c)
 */

__int64 *__fastcall TcpGetAndWriteLockPartition(__int16 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  struct _KLOCK_QUEUE_HANDLE *i; // rsi
  __int16 v4; // bx
  __int64 *v5; // rdi

  for ( i = a2; ; a2 = i )
  {
    v4 = PartitionMask;
    v5 = (__int64 *)((char *)PartitionTable + 152 * (unsigned __int16)(a1 & PartitionMask));
    RtlAcquireScalableWriteLock(*v5, a2);
    if ( v4 == PartitionMask )
      break;
    KeReleaseInStackQueuedSpinLock(i);
  }
  return v5;
}
