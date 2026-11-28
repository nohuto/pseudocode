/*
 * XREFs of ?Instance@ThemeSettingsLogging@@KAPEAV1@XZ @ 0x18014EF4C
 * Callers:
 *     ??1Completer@?$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x18014C230 (--1Completer@-$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005D028 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct ThemeSettingsLogging *ThemeSettingsLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`ThemeSettingsLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ThemeSettingsLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`ThemeSettingsLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`ThemeSettingsLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1803A6490;
    qword_1803A6490[0] = &PersonalizeSettingsLogging::`vftable';
    qword_1803A64A8 = (__int64)&`ThemeSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1803A6490,
      (const struct _TlgProvider_t *)&`ThemeSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`ThemeSettingsLogging::Instance'::`2'::wrapper, 0, qword_1803A6490);
  }
  return (struct ThemeSettingsLogging *)Context;
}
