/*
 * XREFs of TcpDeferExecution @ 0x1C00A26B4
 * Callers:
 *     TcpScheduleFlushDelay @ 0x1C0003368 (TcpScheduleFlushDelay.c)
 *     TcpAcceptFin @ 0x1C000ACF4 (TcpAcceptFin.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C00404C0 (TcpDequeueTcbSend.c)
 *     TcpTcbReceive @ 0x1C0042C80 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0043190 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C0046260 (TcpLeaveTcbDelivery.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C0094EEC (TcpUpdateRateLimitingSetting.c)
 *     OlmConnectionOffloadUpdateTimers @ 0x1C00A2354 (OlmConnectionOffloadUpdateTimers.c)
 *     OlmRssUpdateTimers @ 0x1C00A246C (OlmRssUpdateTimers.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C00B9130 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0127C0C (TcpCheckSynRcvdLimit.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpDeferExecution(int a1, unsigned int a2)
{
  int v2; // r8d

  v2 = a1 + 10;
  if ( a1 == -10 )
    v2 = 1;
  TcpTimerUpdateNextExpirationTick((__int64)&TimerTable[51 * a2], v2);
}
