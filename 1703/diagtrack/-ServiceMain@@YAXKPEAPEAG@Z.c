/*
 * XREFs of ?ServiceMain@@YAXKPEAPEAG@Z @ 0x180075760
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?SvcInit@@YAJKPEAPEAG@Z @ 0x18007581C (-SvcInit@@YAJKPEAPEAG@Z.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x1800758DC (-ReportSvcStatus@@YAJKKK@Z.c)
 *     ?MarkDiagTrackActive@@YA_NXZ @ 0x180075994 (-MarkDiagTrackActive@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall ServiceMain(__int64 a1, unsigned __int16 **a2)
{
  unsigned __int16 **v2; // rdx
  unsigned int v3; // ecx
  const GUID *v4; // r8
  const GUID *v5; // r9
  const GUID *v6; // r8
  const GUID *v7; // r9
  int v8; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-50h] BYREF
  int *v10; // [rsp+58h] [rbp-30h]
  int v11; // [rsp+60h] [rbp-28h]
  int v12; // [rsp+64h] [rbp-24h]

  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7035, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  g_SvcStatusHandle = RegisterServiceCtrlHandlerExW(L"diagtrack", SvcCtrlHandler, 0LL);
  if ( g_SvcStatusHandle )
  {
    *(_QWORD *)&g_SvcStatus.dwServiceType = 32LL;
    *(_QWORD *)&g_SvcStatus.dwServiceSpecificExitCode = 0LL;
    *(_QWORD *)&g_SvcStatus.dwControlsAccepted = 0LL;
    g_SvcStatus.dwWaitHint = 0;
    ReportSvcStatus(2u, 0, 0xBB8u);
    if ( MarkDiagTrackActive() )
    {
      v8 = SvcInit(v3, v2);
      if ( (unsigned int)hProvider > 4 )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          v12 = 0;
          v10 = &v8;
          v11 = 4;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C6FFE, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
    else
    {
      ReportSvcStatus(1u, 0xB7u, 0);
    }
  }
}
