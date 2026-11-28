/*
 * XREFs of TcpDeferExecution @ 0x1C00AB2E4
 * Callers:
 *     OlmConnectionOffloadUpdateTimers @ 0x1C0008D14 (OlmConnectionOffloadUpdateTimers.c)
 *     OlmRssUpdateTimers @ 0x1C0008D94 (OlmRssUpdateTimers.c)
 *     TcpTcbReceive @ 0x1C0054FF0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0058DC0 (TcpSatisfyReceiveRequests.c)
 *     TcpLeaveTcbDelivery @ 0x1C00593D0 (TcpLeaveTcbDelivery.c)
 *     TcpDequeueTcbSend @ 0x1C0059550 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpScheduleFlushDelay @ 0x1C009FFE4 (TcpScheduleFlushDelay.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C00A53B0 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C00B8DEC (TcpUpdateRateLimitingSetting.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0129EE0 (TcpCheckSynRcvdLimit.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C002D3D4 (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpDeferExecution(int a1, unsigned int a2)
{
  int v2; // r8d

  v2 = a1 + 10;
  if ( a1 == -10 )
    v2 = 1;
  TcpTimerUpdateNextExpirationTick(&TimerTable[51 * a2], v2);
}
