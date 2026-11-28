/*
 * XREFs of ?ServiceMain@@YAXKPEAPEAG@Z @ 0x18004DE80
 * Callers:
 *     <none>
 * Callees:
 *     ?SvcInit@@YAJKPEAPEAG@Z @ 0x18004DF44 (-SvcInit@@YAJKPEAPEAG@Z.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x18004E040 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     ?MarkDiagTrackActive@@YA_NXZ @ 0x18004E0BC (-MarkDiagTrackActive@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall ServiceMain(__int64 a1, unsigned __int16 **a2, const GUID *a3, const GUID *a4)
{
  unsigned __int16 **v4; // rdx
  unsigned int v5; // ecx
  const GUID *v6; // r8
  const GUID *v7; // r9
  int v8; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+60h] [rbp-18h]
  int v12; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016950D, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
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
      v8 = SvcInit(v5, v4);
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x10000) != 0
        && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
      {
        v12 = 0;
        v10 = &v8;
        v11 = 4;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801694D6, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else
    {
      ReportSvcStatus(1u, 0xB7u, 0);
    }
  }
}
