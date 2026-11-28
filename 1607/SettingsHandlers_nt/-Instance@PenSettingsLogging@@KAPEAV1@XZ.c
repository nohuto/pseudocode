/*
 * XREFs of ?Instance@PenSettingsLogging@@KAPEAV1@XZ @ 0x1801C60CC
 * Callers:
 *     ??1Completer@?$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1801C558C (--1Completer@-$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?HandednessSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801C5FA4 (-HandednessSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?IgnoreTouchInputWithPen_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801C6038 (-IgnoreTouchInputWithPen_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?ShowCursorSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801C6910 (-ShowCursorSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?ShowHandwritingInTabletModeNoKeyboard_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801C69A4 (-ShowHandwritingInTabletModeNoKeyboard_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?ShowRecommendedAppsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801C6A38 (-ShowRecommendedAppsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?ShowVisualEffectsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801C6ACC (-ShowVisualEffectsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?PenButtonCustomizationSettingChanged_@PenSettingsTelemetry@@QEAAXPEBG0K0K@Z @ 0x1801C7F38 (-PenButtonCustomizationSettingChanged_@PenSettingsTelemetry@@QEAAXPEBG0K0K@Z.c)
 * Callees:
 *     atexit @ 0x180019718 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005A644 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct PenSettingsLogging *PenSettingsLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`PenSettingsLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `PenSettingsLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`PenSettingsLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`PenSettingsLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1804575E0;
    qword_1804575E0[0] = &PenSettingsLogging::`vftable';
    qword_1804575F8 = (__int64)&`PenSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1804575E0,
      (const struct _TlgProvider_t *)&`PenSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`PenSettingsLogging::Instance'::`2'::wrapper, 0, qword_1804575E0);
  }
  return (struct PenSettingsLogging *)Context;
}
