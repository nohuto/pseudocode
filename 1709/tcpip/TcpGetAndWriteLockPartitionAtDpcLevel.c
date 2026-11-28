/*
 * XREFs of TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002E98C
 * Callers:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C002EE28 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbSend @ 0x1C0050090 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0051570 (TcpBeginTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C0058410 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpInsertTcb @ 0x1C0089F10 (TcpInsertTcb.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C009DB94 (TcpStartTimerTimeWaitTcb.c)
 *     TcpMatchControlReceive @ 0x1C00A0C18 (TcpMatchControlReceive.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C00A7BE0 (TcpFindAndReferenceTcbHelper.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00A95F4 (TcpShutdownLoopbackTcb.c)
 *     TcpRemoveTcb @ 0x1C00A9970 (TcpRemoveTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C01215F0 (TcpStartTimerSynTcb.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C0125440 (TcpLastAckToClosedStateTcb.c)
 *     TcpSelectWildcardPort @ 0x1C0126A44 (TcpSelectWildcardPort.c)
 *     OlmCleanupTimerOcb @ 0x1C012B6DC (OlmCleanupTimerOcb.c)
 *     OlmStartTimerOcb @ 0x1C012D088 (OlmStartTimerOcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C012E718 (TcpFindAndReferenceSynTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C012E8AC (TcpInsertStandbySynTcb.c)
 *     TcpInsertSynTcb @ 0x1C012EA1C (TcpInsertSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C012EE64 (TcpReplaceSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1C012F068 (TcpShutdownSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C012F368 (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C012F6B8 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C012F7CC (TcpReplaceTimeWaitTcbWithTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C012F930 (TcpShutdownTimeWaitTcb.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 */

PKSPIN_LOCK *__fastcall TcpGetAndWriteLockPartitionAtDpcLevel(__int16 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  __int16 v2; // r14
  PKSPIN_LOCK *v5; // rdi
  PKSPIN_LOCK v6; // rbx
  int v7; // edx
  _DWORD *v8; // rcx
  __int16 v10; // bx

  v2 = PartitionMask;
  v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(a1 & PartitionMask));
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
      v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(a1 & PartitionMask));
      RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v5, a2);
    }
    while ( v10 != PartitionMask );
  }
  return v5;
}
