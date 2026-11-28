/*
 * XREFs of ?get@?$static_lazy@VPenSettingsLogging@@@details@wil@@QEAAPEAVPenSettingsLogging@@P6AXXZ@Z @ 0x1801C0104
 * Callers:
 *     ??1Completer@?$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1801BE848 (--1Completer@-$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?HandednessSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801BF3EC (-HandednessSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?IgnoreTouchInputWithPen_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801BF488 (-IgnoreTouchInputWithPen_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?ShowCursorSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801BFDFC (-ShowCursorSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?ShowHandwritingInTabletModeNoKeyboard_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801BFE98 (-ShowHandwritingInTabletModeNoKeyboard_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?ShowRecommendedAppsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801BFF34 (-ShowRecommendedAppsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?ShowVisualEffectsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801BFFD0 (-ShowVisualEffectsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?PenButtonCustomizationSettingChanged_@PenSettingsTelemetry@@QEAAXPEBG0K0K@Z @ 0x1801C1870 (-PenButtonCustomizationSettingChanged_@PenSettingsTelemetry@@QEAAXPEBG0K0K@Z.c)
 * Callees:
 *     atexit @ 0x18001B944 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180073220 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

LPVOID __fastcall wil::details::static_lazy<PenSettingsLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+40h] [rbp+18h] BYREF

  fPending = a1;
  InitOnceBeginInitialize(&`PenSettingsLogging::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
  if ( (_DWORD)fPending )
  {
    Context = qword_18040FC30;
    qword_18040FC30[0] = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_18040FC48 = (struct _TlgProvider_t *)&`PenSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18040FC30, qword_18040FC48, v3);
    InitOnceComplete(&`PenSettingsLogging::Instance'::`2'::wrapper, 0, qword_18040FC30);
  }
  return Context;
}
