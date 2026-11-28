/*
 * XREFs of TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C001C07C
 * Callers:
 *     TcpTailLossProbeTcbSend @ 0x1C00065BC (TcpTailLossProbeTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpStartTimerTcb @ 0x1C001FF78 (TcpStartTimerTcb.c)
 *     TcpBeginTcbSend @ 0x1C003CFC0 (TcpBeginTcbSend.c)
 *     TcpTcbSend @ 0x1C003F7B0 (TcpTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0043190 (TcpTcbFastDatagram.c)
 *     TcpSetSockOptTcb @ 0x1C005E16C (TcpSetSockOptTcb.c)
 *     TcpInsertTcb @ 0x1C0073010 (TcpInsertTcb.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C00B7130 (TcpFindAndReferenceTcbHelper.c)
 *     TcpMatchControlReceive @ 0x1C00B76EC (TcpMatchControlReceive.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C00B7884 (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C00B7930 (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00C029C (TcpShutdownLoopbackTcb.c)
 *     TcpRemoveTcb @ 0x1C00C09B4 (TcpRemoveTcb.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C00C32F8 (TcpStartTimerTimeWaitTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C011BD8C (TcpStartTimerSynTcb.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C011F8AC (TcpLastAckToClosedStateTcb.c)
 *     TcpSelectWildcardPort @ 0x1C0120EA0 (TcpSelectWildcardPort.c)
 *     OlmCleanupTimerOcb @ 0x1C0125440 (OlmCleanupTimerOcb.c)
 *     OlmStartTimerOcb @ 0x1C0126C4C (OlmStartTimerOcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C01298F8 (TcpInsertStandbySynTcb.c)
 *     TcpInsertSynTcb @ 0x1C0129A54 (TcpInsertSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C0129E70 (TcpReplaceSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1C012A050 (TcpShutdownSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C012A238 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C012A348 (TcpReplaceTimeWaitTcbWithTcb.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 */

PKSPIN_LOCK *__fastcall TcpGetAndWriteLockPartitionAtDpcLevel(__int16 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  __int16 v2; // bp
  PKSPIN_LOCK *v5; // rdi
  PKSPIN_LOCK v6; // rbx
  int v7; // edx
  _DWORD *v8; // rcx
  __int16 v10; // bx

  v2 = PartitionMask;
  v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(a1 & PartitionMask));
  v6 = *v5;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*v5, a2);
  v7 = 0;
  if ( *((int *)v6 + 2) >= 0 )
  {
    v8 = v6 + 8;
    do
    {
      while ( *v8 )
        ;
      ++v7;
      v8 += 16;
    }
    while ( v7 <= *((_DWORD *)v6 + 2) );
  }
  if ( v2 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(a2);
      v10 = PartitionMask;
      v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(a1 & PartitionMask));
      RtlAcquireScalableWriteLockAtDpcLevel(*v5, a2);
    }
    while ( v10 != PartitionMask );
  }
  return v5;
}
