/*
 * XREFs of DllMain @ 0x180081FB0
 * Callers:
 *     dllmain_dispatch @ 0x180051028 (dllmain_dispatch.c)
 * Callees:
 *     McGenEventRegister @ 0x18004CB98 (McGenEventRegister.c)
 *     TraceLoggingRegisterEx @ 0x18004E168 (TraceLoggingRegisterEx.c)
 *     _TlgKeywordOn @ 0x18004F978 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x180080A24 (-MarkDiagTrackInactive@@YAXXZ.c)
 *     McGenEventUnregister @ 0x18008212C (McGenEventUnregister.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  PVOID v3; // r8
  PVOID v4; // r8
  __int64 v5; // rdx
  const GUID *v6; // r8
  const GUID *v7; // r9
  __int64 v8; // rdx
  const GUID *v9; // r8
  const GUID *v10; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( fdwReason == 1 )
  {
    DisableThreadLibraryCalls(hinstDLL);
    TraceLoggingRegisterEx(
      (TraceLoggingHProvider)&hProvider,
      (TLG_PENABLECALLBACK)DiagTrackTraceLoggingEnableCallback,
      v3);
    TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1801CD810, 0LL, v4);
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016965C, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    McGenEventRegister(&DiagTrackProvider, v5, &DiagTrackProvider_Context, &Microsoft_Windows_DiagTrackHandle);
    McGenEventRegister(
      &Microsoft_Windows_UniversalTelemetryClient,
      v8,
      &Microsoft_Windows_UniversalTelemetryClient_Context,
      &Microsoft_Windows_UniversalTelemetryClientHandle);
  }
  else if ( !fdwReason )
  {
    MarkDiagTrackInactive();
    McGenEventUnregister(&Microsoft_Windows_UniversalTelemetryClientHandle);
    McGenEventUnregister(&Microsoft_Windows_DiagTrackHandle);
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016962E, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    EventUnregister(qword_1801CD830);
    qword_1801CD830 = 0LL;
    dword_1801CD810 = 0;
    EventUnregister(qword_1801CD870);
    qword_1801CD870 = 0LL;
    LODWORD(hProvider) = 0;
  }
  return 1;
}
