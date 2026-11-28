/*
 * XREFs of ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x180075950
 * Callers:
 *     ?SvcInit@@YAJKPEAPEAG@Z @ 0x18007581C (-SvcInit@@YAJKPEAPEAG@Z.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x1800CF424 (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x1800CF53C (-StandaloneMain@@YAXXZ.c)
 *     ?StopAllRunnersMain@@YAXXZ @ 0x1800CF65C (-StopAllRunnersMain@@YAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CreateDiagTrackShutdownEvent(char a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( g_stopEvent )
    return 0LL;
  g_stopEvent = CreateEventW(0LL, 0, 0, (LPCWSTR)((unsigned __int64)L"DiagTrackTestEvent" & -(__int64)(a1 != 0)));
  if ( g_stopEvent )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x125,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
             v1);
}
