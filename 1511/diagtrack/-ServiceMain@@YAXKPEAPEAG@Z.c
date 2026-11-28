/*
 * XREFs of ?ServiceMain@@YAXKPEAPEAG@Z @ 0x180002880
 * Callers:
 *     <none>
 * Callees:
 *     ?SvcInit@@YAJKPEAPEAG@Z @ 0x1800029F4 (-SvcInit@@YAJKPEAPEAG@Z.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x180002BAC (-ReportSvcStatus@@YAJKKK@Z.c)
 *     ?MarkDiagTrackActive@@YA_NXZ @ 0x180002C5C (-MarkDiagTrackActive@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

void __fastcall ServiceMain(__int64 a1, unsigned __int16 **a2)
{
  unsigned __int16 **v2; // rdx
  unsigned int v3; // ecx
  int v4; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801294D7, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  g_SvcStatusHandle = RegisterServiceCtrlHandlerExW(L"diagtrack", (LPHANDLER_FUNCTION_EX)SvcCtrlHandler, 0LL);
  if ( g_SvcStatusHandle )
  {
    *(_QWORD *)&g_SvcStatus.dwServiceType = 32LL;
    *(_QWORD *)&g_SvcStatus.dwServiceSpecificExitCode = 0LL;
    *(_QWORD *)&g_SvcStatus.dwControlsAccepted = 0LL;
    g_SvcStatus.dwWaitHint = 0;
    ReportSvcStatus(2u, 0, 0xBB8u);
    if ( MarkDiagTrackActive() )
    {
      g_onTerminalServer = (MEMORY[0x7FFE02D0] & 0x110) == 16;
      v4 = SvcInit(v3, v2);
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          v8 = 0;
          v6 = &v4;
          v7 = 4;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801294A0, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
    else
    {
      ReportSvcStatus(1u, 0xB7u, 0);
    }
  }
}
