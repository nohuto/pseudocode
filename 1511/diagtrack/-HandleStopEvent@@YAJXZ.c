/*
 * XREFs of ?HandleStopEvent@@YAJXZ @ 0x180002AF4
 * Callers:
 *     ?StopCallback@@YAXPEAXE@Z @ 0x180001650 (-StopCallback@@YAXPEAXE@Z.c)
 * Callees:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180001694 (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x180002BAC (-ReportSvcStatus@@YAJKKK@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B8470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

__int64 HandleStopEvent(void)
{
  int v0; // eax
  unsigned int v1; // ebx
  const struct _TlgProvider_t *v3; // rcx
  __int64 v4; // rdx
  UINT32 cData; // [rsp+20h] [rbp-48h]
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite(v3, &unk_180129618, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v0 = ReportSvcStatus(3u, 0, 0);
  v1 = v0;
  if ( v0 < 0 )
  {
    v4 = 341LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (unsigned int)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
      (const char *)(unsigned int)v0,
      cData);
    return v1;
  }
  v0 = Microsoft::Diagnostics::CLifetimeManager::UninitializeComponent((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager);
  v1 = v0;
  if ( v0 < 0 )
  {
    v4 = 344LL;
    goto LABEL_14;
  }
  v0 = ReportSvcStatus(1u, 0, 0);
  v1 = v0;
  if ( v0 < 0 )
  {
    v4 = 347LL;
    goto LABEL_14;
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
