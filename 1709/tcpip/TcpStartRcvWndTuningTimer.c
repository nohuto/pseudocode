/*
 * XREFs of TcpStartRcvWndTuningTimer @ 0x1C00A910C
 * Callers:
 *     TcpDeliverReceive @ 0x1C0058100 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0058410 (TcpDeliverDataToClient.c)
 *     TcpFlushTcbInput @ 0x1C00A7E50 (TcpFlushTcbInput.c)
 *     TcpRtbNotifyInputBuffered @ 0x1C00A90BC (TcpRtbNotifyInputBuffered.c)
 *     TcpRtbNotifyInputReleased @ 0x1C01285F4 (TcpRtbNotifyInputReleased.c)
 *     TcpExitReceiveDpc @ 0x1C0136AB8 (TcpExitReceiveDpc.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C002D3D4 (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpStartRcvWndTuningTimer(int a1)
{
  int v1; // edx

  v1 = a1 + 100;
  if ( a1 == -100 )
    v1 = 1;
  if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v1, 0) )
    TcpTimerUpdateNextExpirationTick(TimerTable, v1);
}
