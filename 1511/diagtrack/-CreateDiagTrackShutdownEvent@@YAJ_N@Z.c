/*
 * XREFs of ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x180002AAC
 * Callers:
 *     ?SvcInit@@YAJKPEAPEAG@Z @ 0x1800029F4 (-SvcInit@@YAJKPEAPEAG@Z.c)
 *     ?StandaloneMain@@YAXXZ @ 0x1800BA5B0 (-StandaloneMain@@YAXXZ.c)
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
             (void *)0x11D,
             (unsigned int)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
             v1);
}
