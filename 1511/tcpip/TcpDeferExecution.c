/*
 * XREFs of TcpDeferExecution @ 0x1C00B7AC4
 * Callers:
 *     TcpTcbReceive @ 0x1C0040060 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0040AF0 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0043270 (TcpDequeueTcbSend.c)
 *     TcpLeaveTcbDelivery @ 0x1C0044C80 (TcpLeaveTcbDelivery.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C0045A60 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpScheduleFlushDelay @ 0x1C0054688 (TcpScheduleFlushDelay.c)
 *     TcpAcceptFin @ 0x1C005BBC0 (TcpAcceptFin.c)
 *     OlmConnectionOffloadUpdateTimers @ 0x1C009D454 (OlmConnectionOffloadUpdateTimers.c)
 *     OlmRssUpdateTimers @ 0x1C009D56C (OlmRssUpdateTimers.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C00AA770 (TcpUpdateRateLimitingSetting.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0121814 (TcpCheckSynRcvdLimit.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpDeferExecution(int a1, unsigned int a2)
{
  int v2; // r8d

  v2 = a1 + 10;
  if ( a1 == -10 )
    v2 = 1;
  TcpTimerUpdateNextExpirationTick((__int64)&TimerTable[48 * a2], v2);
}
