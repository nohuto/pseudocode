/*
 * XREFs of TcpDeferExecution @ 0x1C00BAB94
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00226A0 (TcpDequeueTcbSend.c)
 *     TcpTcbReceive @ 0x1C0024D80 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C0028A60 (TcpLeaveTcbDelivery.c)
 *     TcpScheduleFlushDelay @ 0x1C0060614 (TcpScheduleFlushDelay.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C0081AE0 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     OlmConnectionOffloadUpdateTimers @ 0x1C0084CD4 (OlmConnectionOffloadUpdateTimers.c)
 *     OlmRssUpdateTimers @ 0x1C0084DF4 (OlmRssUpdateTimers.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C00ABBA0 (TcpUpdateRateLimitingSetting.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0126FB4 (TcpCheckSynRcvdLimit.c)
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
