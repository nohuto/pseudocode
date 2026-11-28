/*
 * XREFs of TcpStartRcvWndTuningTimer @ 0x1C00A4D58
 * Callers:
 *     TcpDeliverReceive @ 0x1C0044410 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C00446C0 (TcpDeliverDataToClient.c)
 *     TcpDeliverInput @ 0x1C0046080 (TcpDeliverInput.c)
 *     TcpRtbNotifyInputReleased @ 0x1C00B5CF8 (TcpRtbNotifyInputReleased.c)
 *     TcpRtbNotifyInputBuffered @ 0x1C011DC1C (TcpRtbNotifyInputBuffered.c)
 *     TcpExitReceiveDpc @ 0x1C012B7A0 (TcpExitReceiveDpc.c)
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
