/*
 * XREFs of ?ReportSvcStatus@@YAJKKK@Z @ 0x18004E040
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEAG@Z @ 0x18004DE80 (-ServiceMain@@YAXKPEAPEAG@Z.c)
 *     ?SvcInit@@YAJKPEAPEAG@Z @ 0x18004DF44 (-SvcInit@@YAJKPEAPEAG@Z.c)
 *     ?HandleStopEvent@@YAJXZ @ 0x1800808D0 (-HandleStopEvent@@YAJXZ.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180080F40 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReportSvcStatus(DWORD a1, DWORD a2, DWORD a3)
{
  DWORD v3; // eax
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  g_SvcStatus.dwWin32ExitCode = a2;
  g_SvcStatus.dwCurrentState = a1;
  g_SvcStatus.dwWaitHint = a3;
  if ( a1 != 2 )
    v3 = 5061;
  g_SvcStatus.dwControlsAccepted = v3;
  if ( a1 == 4 || a1 == 1 )
    g_SvcStatus.dwCheckPoint = 0;
  else
    g_SvcStatus.dwCheckPoint = dword_1801CE3D0++;
  if ( SetServiceStatus(g_SvcStatusHandle, &g_SvcStatus) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x118,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
             v4);
}
