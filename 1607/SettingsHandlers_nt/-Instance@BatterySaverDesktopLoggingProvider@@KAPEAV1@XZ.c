/*
 * XREFs of ?Instance@BatterySaverDesktopLoggingProvider@@KAPEAV1@XZ @ 0x18008D33C
 * Callers:
 *     ??$FilteredWin32Apps@AEAPEAG@BatterySaverSettingsDesktopTelemetryClass@@SAXAEAPEAG@Z @ 0x1800879B8 (--$FilteredWin32Apps@AEAPEAG@BatterySaverSettingsDesktopTelemetryClass@@SAXAEAPEAG@Z.c)
 * Callees:
 *     atexit @ 0x180019718 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005A644 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct BatterySaverDesktopLoggingProvider *BatterySaverDesktopLoggingProvider::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`BatterySaverDesktopLoggingProvider::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `BatterySaverDesktopLoggingProvider::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`BatterySaverDesktopLoggingProvider::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`BatterySaverDesktopLoggingProvider::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_1804571E8;
    qword_1804571E8 = &BatterySaverDesktopLoggingProvider::`vftable';
    qword_180457200 = (__int64)&`BatterySaverDesktopLoggingProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_1804571E8,
      (const struct _TlgProvider_t *)&`BatterySaverDesktopLoggingProvider::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`BatterySaverDesktopLoggingProvider::Instance'::`2'::wrapper, 0, &qword_1804571E8);
  }
  return (struct BatterySaverDesktopLoggingProvider *)Context;
}
