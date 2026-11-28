/*
 * XREFs of ?WaitForDiagTrackShutdownEvent@@YAJXZ @ 0x1800CFB3C
 * Callers:
 *     ?StandaloneAgentMain@@YAXXZ @ 0x1800CF424 (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x1800CF53C (-StandaloneMain@@YAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 WaitForDiagTrackShutdownEvent(void)
{
  const char *v0; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( g_stopEvent && WaitForSingleObject(g_stopEvent, 0xFFFFFFFF) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x148,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
             v0);
  else
    return 0LL;
}
