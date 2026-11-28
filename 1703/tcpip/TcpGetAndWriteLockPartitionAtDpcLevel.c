/*
 * XREFs of TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C007789C
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C0028160 (TcpDeliverDataToClient.c)
 *     TcpTcbSend @ 0x1C00293F0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C002A7B0 (TcpBeginTcbSend.c)
 *     TcpInsertTcb @ 0x1C0046800 (TcpInsertTcb.c)
 *     TcpTailLossProbeTcbSend @ 0x1C00639E0 (TcpTailLossProbeTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpStartTimerTcb @ 0x1C0077324 (TcpStartTimerTcb.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C00777C4 (TcpStartTimerTimeWaitTcb.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C00B59A8 (TcpFindAndReferenceTcbHelper.c)
 *     TcpMatchControlReceive @ 0x1C00BBC44 (TcpMatchControlReceive.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00BC4EC (TcpShutdownLoopbackTcb.c)
 *     TcpRemoveTcb @ 0x1C00BC86C (TcpRemoveTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C011A51C (TcpStartTimerSynTcb.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C011DEA0 (TcpLastAckToClosedStateTcb.c)
 *     TcpSelectWildcardPort @ 0x1C011F4CC (TcpSelectWildcardPort.c)
 *     OlmCleanupTimerOcb @ 0x1C01248F4 (OlmCleanupTimerOcb.c)
 *     OlmStartTimerOcb @ 0x1C01260CC (OlmStartTimerOcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C0129138 (TcpFindAndReferenceSynTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C01292CC (TcpInsertStandbySynTcb.c)
 *     TcpInsertSynTcb @ 0x1C012943C (TcpInsertSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C0129888 (TcpReplaceSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1C0129A84 (TcpShutdownSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C0129D4C (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C0129E74 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0129F88 (TcpReplaceTimeWaitTcbWithTcb.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 */

__int64 *__fastcall TcpGetAndWriteLockPartitionAtDpcLevel(__int16 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  struct _KLOCK_QUEUE_HANDLE *i; // rsi
  __int16 v4; // bx
  __int64 *v5; // rdi

  for ( i = a2; ; a2 = i )
  {
    v4 = PartitionMask;
    v5 = (__int64 *)((char *)PartitionTable + 152 * (unsigned __int16)(a1 & PartitionMask));
    RtlAcquireScalableWriteLockAtDpcLevel(*v5, a2);
    if ( v4 == PartitionMask )
      break;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(i);
  }
  return v5;
}
