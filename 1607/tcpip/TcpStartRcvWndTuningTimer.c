/*
 * XREFs of TcpStartRcvWndTuningTimer @ 0x1C00BD4B4
 * Callers:
 *     TcpDeliverInput @ 0x1C0007790 (TcpDeliverInput.c)
 *     TcpDeliverReceive @ 0x1C00459B0 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0045C70 (TcpDeliverDataToClient.c)
 *     TcpRtbNotifyInputReleased @ 0x1C00BD478 (TcpRtbNotifyInputReleased.c)
 *     TcpRtbNotifyInputBuffered @ 0x1C0123FBC (TcpRtbNotifyInputBuffered.c)
 *     TcpExitReceiveDpc @ 0x1C0131EEC (TcpExitReceiveDpc.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpStartRcvWndTuningTimer(int a1)
{
  int v1; // edx

  v1 = a1 + 100;
  if ( a1 == -100 )
    v1 = 1;
  if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v1, 0) )
    TcpTimerUpdateNextExpirationTick((__int64)TimerTable, v1);
}
