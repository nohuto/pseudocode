/*
 * XREFs of TcpPartitionUpdateNextExpirationTick @ 0x1C00A92F0
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C0028160 (TcpDeliverDataToClient.c)
 *     TcpTcbSend @ 0x1C00293F0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C002A7B0 (TcpBeginTcbSend.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C0063758 (TcpShutdownTimeWaitTcb.c)
 *     TcpTailLossProbeTcbSend @ 0x1C00639E0 (TcpTailLossProbeTcbSend.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbKeepAliveSend @ 0x1C0075824 (TcpTcbKeepAliveSend.c)
 *     TcpStartTimerTcb @ 0x1C0077324 (TcpStartTimerTcb.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C00777C4 (TcpStartTimerTimeWaitTcb.c)
 *     TcpCleanupTimerTcb @ 0x1C00BCBC0 (TcpCleanupTimerTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C011A51C (TcpStartTimerSynTcb.c)
 *     TcpInitializeTimerTcb @ 0x1C011DAA0 (TcpInitializeTimerTcb.c)
 *     OlmCleanupTimerOcb @ 0x1C01248F4 (OlmCleanupTimerOcb.c)
 *     OlmStartTimerOcb @ 0x1C01260CC (OlmStartTimerOcb.c)
 *     TcpRepartitionTimerWheels @ 0x1C01279D8 (TcpRepartitionTimerWheels.c)
 *     TcpCleanupTimerSynTcb @ 0x1C01289FC (TcpCleanupTimerSynTcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C0129CAC (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C0049200 (RtlUpdateNextExpirationTick.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00640E4 (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpPartitionUpdateNextExpirationTick(__int64 a1, int a2)
{
  __int64 v3; // r10
  __int64 v4; // rbx
  ULONG ActiveProcessorCount; // eax

  if ( RtlUpdateNextExpirationTick((int *)(a1 + 136), a2) )
  {
    v4 = (v3 - (__int64)PartitionTable) / 152;
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    TcpTimerUpdateNextExpirationTick((__int64)&TimerTable[51 * ((unsigned int)v4 % ActiveProcessorCount)], a2);
  }
}
