/*
 * XREFs of RtlStartTimerWheelEntryTimer @ 0x1C0067044
 * Callers:
 *     IppStartPhysicalInterfaceRequestTimer @ 0x1C0066FB0 (IppStartPhysicalInterfaceRequestTimer.c)
 *     IppStartEchoRequestTimer @ 0x1C0080FAC (IppStartEchoRequestTimer.c)
 *     TcpStartTimerSynTcb @ 0x1C0116D68 (TcpStartTimerSynTcb.c)
 *     OlmStartTimerOcb @ 0x1C01208B8 (OlmStartTimerOcb.c)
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
