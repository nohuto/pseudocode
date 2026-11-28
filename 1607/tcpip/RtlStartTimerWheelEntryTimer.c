/*
 * XREFs of RtlStartTimerWheelEntryTimer @ 0x1C0020034
 * Callers:
 *     IppStartPhysicalInterfaceRequestTimer @ 0x1C001FE98 (IppStartPhysicalInterfaceRequestTimer.c)
 *     TcpStartTimerTcb @ 0x1C001FF78 (TcpStartTimerTcb.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C00C32F8 (TcpStartTimerTimeWaitTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C011BD8C (TcpStartTimerSynTcb.c)
 *     OlmStartTimerOcb @ 0x1C0126C4C (OlmStartTimerOcb.c)
 *     IppStartEchoRequestTimer @ 0x1C0166AD4 (IppStartEchoRequestTimer.c)
 * Callees:
 *     <none>
 */

bool __fastcall RtlStartTimerWheelEntryTimer(__int64 a1, unsigned __int16 a2, int a3)
{
  int v3; // eax

  if ( !a3 )
    a3 = 1;
  *(_DWORD *)(a1 + 4LL * a2 + 20) = a3;
  v3 = *(_DWORD *)(a1 + 16);
  return !v3 || a3 - v3 < 0;
}
