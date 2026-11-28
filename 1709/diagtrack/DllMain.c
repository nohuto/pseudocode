/*
 * XREFs of DllMain @ 0x180008024
 * Callers:
 *     dllmain_dispatch @ 0x180006290 (dllmain_dispatch.c)
 * Callees:
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x180004C00 (-MarkDiagTrackInactive@@YAXXZ.c)
 *     TraceLoggingRegisterEx @ 0x180004D60 (TraceLoggingRegisterEx.c)
 *     McGenEventUnregister @ 0x180004E70 (McGenEventUnregister.c)
 *     McGenEventRegister @ 0x180004FF4 (McGenEventRegister.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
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
    TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_18026C0E0, 0LL, v4);
    TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_18026C0A0, 0LL, v5);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DD5BE, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    McGenEventRegister(&DiagTrackProvider, v6, DiagTrackProvider_Context, DiagTrackProvider_Context);
    McGenEventRegister(
      &Microsoft_Windows_UniversalTelemetryClient,
      v9,
      Microsoft_Windows_UniversalTelemetryClient_Context,
      Microsoft_Windows_UniversalTelemetryClient_Context);
  }
  else if ( !fdwReason )
  {
    MarkDiagTrackInactive();
    McGenEventUnregister(Microsoft_Windows_UniversalTelemetryClient_Context);
    McGenEventUnregister(DiagTrackProvider_Context);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DD590, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    EventUnregister(RegHandle);
    RegHandle = 0LL;
    dword_18026C0A0 = 0;
    EventUnregister(qword_18026C100);
    qword_18026C100 = 0LL;
    dword_18026C0E0 = 0;
    EventUnregister(qword_18026C140);
    qword_18026C140 = 0LL;
    hProvider = 0;
  }
  return 1;
}
