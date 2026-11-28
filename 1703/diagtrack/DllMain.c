/*
 * XREFs of DllMain @ 0x18007AB18
 * Callers:
 *     dllmain_dispatch @ 0x180079030 (dllmain_dispatch.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     McGenEventRegister @ 0x180074630 (McGenEventRegister.c)
 *     TraceLoggingRegisterEx @ 0x180074D8C (TraceLoggingRegisterEx.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x1800CF1F4 (-MarkDiagTrackInactive@@YAXXZ.c)
 *     McGenEventUnregister @ 0x1800D003C (McGenEventUnregister.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  PVOID v3; // r8
  PVOID v4; // r8
  PVOID v5; // r8
  __int64 v6; // rdx
  const GUID *v7; // r8
  const GUID *v8; // r9
  __int64 v9; // rdx
  const GUID *v10; // r8
  const GUID *v11; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( fdwReason == 1 )
  {
    DisableThreadLibraryCalls(hinstDLL);
    TraceLoggingRegisterEx((TraceLoggingHProvider)&hProvider, DiagTrackTraceLoggingEnableCallback, v3);
    TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_18024A1D0, 0LL, v4);
    TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_18024A190, 0LL, v5);
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7184, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    McGenEventRegister(&DiagTrackProvider, v6, &DiagTrackProvider_Context, &Microsoft_Windows_DiagTrackHandle);
    McGenEventRegister(
      &Microsoft_Windows_UniversalTelemetryClient,
      v9,
      &Microsoft_Windows_UniversalTelemetryClient_Context,
      &Microsoft_Windows_UniversalTelemetryClientHandle);
  }
  else if ( !fdwReason )
  {
    MarkDiagTrackInactive();
    McGenEventUnregister(&Microsoft_Windows_UniversalTelemetryClientHandle);
    McGenEventUnregister(&Microsoft_Windows_DiagTrackHandle);
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7156, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    EventUnregister(qword_18024A1B0);
    qword_18024A1B0 = 0LL;
    dword_18024A190 = 0;
    EventUnregister(qword_18024A1F0);
    qword_18024A1F0 = 0LL;
    dword_18024A1D0 = 0;
    EventUnregister(qword_18024A230);
    qword_18024A230 = 0LL;
    hProvider = 0;
  }
  return 1;
}
