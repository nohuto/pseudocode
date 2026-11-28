/*
 * XREFs of RtlStartTimerWheelEntryTimer @ 0x1C009DC6C
 * Callers:
 *     TcpStartTimerTimeWaitTcb @ 0x1C009DB94 (TcpStartTimerTimeWaitTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C01215F0 (TcpStartTimerSynTcb.c)
 *     OlmStartTimerOcb @ 0x1C012D088 (OlmStartTimerOcb.c)
 *     IppStartEchoRequestTimer @ 0x1C0176E88 (IppStartEchoRequestTimer.c)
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
