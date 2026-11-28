/*
 * XREFs of ?Instance@BatterySaverDesktopLoggingProvider@@KAPEAV1@XZ @ 0x18005B4EC
 * Callers:
 *     ??$AllowWNSNotifications@AEA_N@BatterySaverSettingsDesktopTelemetryClass@@SAXAEA_N@Z @ 0x18004B7AC (--$AllowWNSNotifications@AEA_N@BatterySaverSettingsDesktopTelemetryClass@@SAXAEA_N@Z.c)
 *     ??$FilteredWin32Apps@AEAPEAG@BatterySaverSettingsDesktopTelemetryClass@@SAXAEAPEAG@Z @ 0x18004B9FC (--$FilteredWin32Apps@AEAPEAG@BatterySaverSettingsDesktopTelemetryClass@@SAXAEAPEAG@Z.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005D028 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct BatterySaverDesktopLoggingProvider *BatterySaverDesktopLoggingProvider::Instance(void)
{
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
    Context = qword_1803A6278;
    qword_1803A6278[0] = &PersonalizeSettingsLogging::`vftable';
    qword_1803A6290 = (__int64)&`BatterySaverDesktopLoggingProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1803A6278,
      (const struct _TlgProvider_t *const)&`BatterySaverDesktopLoggingProvider::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`BatterySaverDesktopLoggingProvider::Instance'::`2'::wrapper, 0, qword_1803A6278);
  }
  return (struct BatterySaverDesktopLoggingProvider *)Context;
}
