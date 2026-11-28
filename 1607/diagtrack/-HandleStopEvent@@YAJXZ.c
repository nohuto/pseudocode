/*
 * XREFs of ?HandleStopEvent@@YAJXZ @ 0x1800808D0
 * Callers:
 *     ?StopCallback@@YAXPEAXE@Z @ 0x180080D10 (-StopCallback@@YAXPEAXE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x18004E040 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180097008 (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall HandleStopEvent(__int64 a1, __int64 a2, const GUID *a3, const GUID *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( (unsigned int)hProvider > 3 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180169603, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v4 = ReportSvcStatus(3u, 0, 0);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 355LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v4 = Microsoft::Diagnostics::CLifetimeManager::UninitializeComponent((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 358LL;
    goto LABEL_7;
  }
  v4 = ReportSvcStatus(1u, 0, 0);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 361LL;
    goto LABEL_7;
  }
  if ( g_stopEventWaitHandle )
  {
    UnregisterWaitEx(g_stopEventWaitHandle, 0LL);
    g_stopEventWaitHandle = 0LL;
  }
  if ( g_stopEvent )
  {
    CloseHandle(g_stopEvent);
    g_stopEvent = 0LL;
  }
  return 0LL;
}
