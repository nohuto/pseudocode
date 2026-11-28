/*
 * XREFs of DllMain @ 0x1800BAE7C
 * Callers:
 *     __DllMainCRTStartup @ 0x18008A4CC (__DllMainCRTStartup.c)
 * Callees:
 *     TraceLoggingRegisterEx @ 0x180085184 (TraceLoggingRegisterEx.c)
 *     McGenEventRegister @ 0x180087B6C (McGenEventRegister.c)
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x180087BA4 (-MarkDiagTrackInactive@@YAXXZ.c)
 *     McGenEventUnregister @ 0x180087BE8 (McGenEventUnregister.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  TLG_PENABLECALLBACK v3; // rdx
  PVOID v4; // r8
  TLG_PENABLECALLBACK v5; // rdx
  PVOID v6; // r8
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( fdwReason == 1 )
  {
    DisableThreadLibraryCalls(hinstDLL);
    TraceLoggingRegisterEx((TraceLoggingHProvider)&hProvider, v3, v4);
    TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_180175040, v5, v6);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180129671, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    McGenEventRegister();
  }
  else if ( !fdwReason )
  {
    MarkDiagTrackInactive();
    McGenEventUnregister();
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180129643, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    EventUnregister(RegHandle);
    RegHandle = 0LL;
    dword_180175040 = 0;
    EventUnregister(qword_1801750A0);
    qword_1801750A0 = 0LL;
    hProvider = 0;
  }
  return 1;
}
