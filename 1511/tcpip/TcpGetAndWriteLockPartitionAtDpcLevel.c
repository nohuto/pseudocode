/*
 * XREFs of TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002A0B0
 * Callers:
 *     TcpInsertTcb @ 0x1C0009390 (TcpInsertTcb.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C0029F90 (TcpFindAndReferenceTcbHelper.c)
 *     TcpTcbFastDatagram @ 0x1C0040AF0 (TcpTcbFastDatagram.c)
 *     TcpTcbSend @ 0x1C0049E60 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C004AB00 (TcpBeginTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpRemoveTcb @ 0x1C005C2C4 (TcpRemoveTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006F974 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpMatchControlReceive @ 0x1C00B37E4 (TcpMatchControlReceive.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C00B5764 (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C00B5B50 (TcpFindAndReferenceSynTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B8F9C (TcpShutdownLoopbackTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C0116D68 (TcpStartTimerSynTcb.c)
 *     TcpSelectWildcardPort @ 0x1C011B338 (TcpSelectWildcardPort.c)
 *     OlmCleanupTimerOcb @ 0x1C011EFAC (OlmCleanupTimerOcb.c)
 *     OlmStartTimerOcb @ 0x1C01208B8 (OlmStartTimerOcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C01234CC (TcpInsertStandbySynTcb.c)
 *     TcpInsertSynTcb @ 0x1C0123628 (TcpInsertSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C0123A68 (TcpReplaceSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1C0123C28 (TcpShutdownSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C0123EBC (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0123FC8 (TcpReplaceTimeWaitTcbWithTcb.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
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
  v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * (unsigned __int16)(a1 & PartitionMask));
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
      v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * (unsigned __int16)(a1 & PartitionMask));
      RtlAcquireScalableWriteLockAtDpcLevel(*v5, a2);
    }
    while ( v10 != PartitionMask );
  }
  return v5;
}
