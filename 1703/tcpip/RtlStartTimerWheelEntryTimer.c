/*
 * XREFs of RtlStartTimerWheelEntryTimer @ 0x1C004C7A8
 * Callers:
 *     IppStartPhysicalInterfaceRequestTimer @ 0x1C004C70C (IppStartPhysicalInterfaceRequestTimer.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C00777C4 (TcpStartTimerTimeWaitTcb.c)
 *     IppStartEchoRequestTimer @ 0x1C00BA0D4 (IppStartEchoRequestTimer.c)
 *     TcpStartTimerSynTcb @ 0x1C011A51C (TcpStartTimerSynTcb.c)
 *     OlmStartTimerOcb @ 0x1C01260CC (OlmStartTimerOcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall RtlStartTimerWheelEntryTimer(__int64 a1, unsigned __int16 a2, int a3)
{
  int v3; // r9d
  int v4; // eax

  v3 = 1;
  if ( a3 )
    v3 = a3;
  *(_DWORD *)(a1 + 4LL * a2 + 20) = v3;
  v4 = *(_DWORD *)(a1 + 16);
  return !v4 || v3 - v4 < 0;
}
