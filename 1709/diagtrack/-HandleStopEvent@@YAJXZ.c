/*
 * XREFs of ?HandleStopEvent@@YAJXZ @ 0x1800320A0
 * Callers:
 *     ?StopCallback@@YAXPEAXE@Z @ 0x180033000 (-StopCallback@@YAXPEAXE@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x1800325D4 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069BF4 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 HandleStopEvent(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  int v3; // ebx
  __int64 v4; // rdx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    TlgWrite(v0, &unk_1801DD565, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v3 = ReportSvcStatus(3u, 0, 0);
  if ( v3 < 0 )
  {
    v4 = 349LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = Microsoft::Diagnostics::LifetimeManager::UninitializeComponent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  if ( v3 < 0 )
  {
    v4 = 352LL;
    goto LABEL_6;
  }
  v3 = ReportSvcStatus(1u, 0, 0);
  if ( v3 < 0 )
  {
    v4 = 355LL;
    goto LABEL_6;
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
