/*
 * XREFs of ?ReportSvcStatus@@YAJKKK@Z @ 0x180002BAC
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180002480 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?ServiceMain@@YAXKPEAPEAG@Z @ 0x180002880 (-ServiceMain@@YAXKPEAPEAG@Z.c)
 *     ?SvcInit@@YAJKPEAPEAG@Z @ 0x1800029F4 (-SvcInit@@YAJKPEAPEAG@Z.c)
 *     ?HandleStopEvent@@YAJXZ @ 0x180002AF4 (-HandleStopEvent@@YAJXZ.c)
 * Callees:
 *     ?IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z @ 0x1800BA528 (-IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z.c)
 */

__int64 __fastcall ReportSvcStatus(DWORD a1, DWORD a2, DWORD a3)
{
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  g_SvcStatus.dwControlsAccepted = 0;
  g_SvcStatus.dwCurrentState = a1;
  g_SvcStatus.dwWin32ExitCode = a2;
  g_SvcStatus.dwWaitHint = a3;
  if ( a1 != 2 )
  {
    g_SvcStatus.dwControlsAccepted = 965;
    if ( Microsoft::Diagnostics::Utils::IsWinVerOrGreater(0xAu, 0) )
      g_SvcStatus.dwControlsAccepted |= 0x1000u;
  }
  if ( a1 == 4 || a1 == 1 )
    g_SvcStatus.dwCheckPoint = 0;
  else
    g_SvcStatus.dwCheckPoint = dword_1801750C0++;
  if ( SetServiceStatus(g_SvcStatusHandle, &g_SvcStatus) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x10A,
             (unsigned int)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
             v4);
}
