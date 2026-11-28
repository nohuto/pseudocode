/*
 * XREFs of ?SignalDiagTrackShutdown@@YAJXZ @ 0x1800CF3E8
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800771F0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?StopAllRunnersMain@@YAXXZ @ 0x1800CF65C (-StopAllRunnersMain@@YAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 SignalDiagTrackShutdown(void)
{
  const char *v0; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !g_stopEvent || SetEvent(g_stopEvent) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x136,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
             v0);
}
