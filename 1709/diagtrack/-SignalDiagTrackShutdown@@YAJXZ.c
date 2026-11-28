/*
 * XREFs of ?SignalDiagTrackShutdown@@YAJXZ @ 0x180032CE0
 * Callers:
 *     ?StopAllRunnersMain@@YAXXZ @ 0x180032F3C (-StopAllRunnersMain@@YAXXZ.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180033280 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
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
             (void *)0x137,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
             v0);
}
