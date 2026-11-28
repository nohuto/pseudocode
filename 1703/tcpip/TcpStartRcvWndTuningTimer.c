/*
 * XREFs of TcpStartRcvWndTuningTimer @ 0x1C00B79C4
 * Callers:
 *     TcpDeliverReceive @ 0x1C0027D50 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0028160 (TcpDeliverDataToClient.c)
 *     TcpRtbNotifyInputReleased @ 0x1C00B7940 (TcpRtbNotifyInputReleased.c)
 *     TcpRtbNotifyInputBuffered @ 0x1C00B7984 (TcpRtbNotifyInputBuffered.c)
 *     TcpExitReceiveDpc @ 0x1C0130310 (TcpExitReceiveDpc.c)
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
