/*
 * XREFs of ?get@?$static_lazy@VPenSettingsLogging@@@details@wil@@QEAAPEAVPenSettingsLogging@@P6AXXZ@Z @ 0x1801915AC
 * Callers:
 *     ??1Completer@?$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x18018FC94 (--1Completer@-$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?HandednessSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x18019081C (-HandednessSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?IgnoreTouchInputWithPen_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801908B0 (-IgnoreTouchInputWithPen_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?Provider@PenSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180190E80 (-Provider@PenSettingsLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?ShowCursorSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801912C4 (-ShowCursorSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?ShowHandwritingInTabletModeNoKeyboard_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x180191358 (-ShowHandwritingInTabletModeNoKeyboard_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?ShowRecommendedAppsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801913EC (-ShowRecommendedAppsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?ShowVisualEffectsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x180191480 (-ShowVisualEffectsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?PenButtonCustomizationSettingChanged_@PenSettingsTelemetry@@QEAAXPEBG0K0K@Z @ 0x180196AC8 (-PenButtonCustomizationSettingChanged_@PenSettingsTelemetry@@QEAAXPEBG0K0K@Z.c)
 * Callees:
 *     atexit @ 0x180015E28 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F2C8 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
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
    Context = qword_1803C0AB0;
    qword_1803C0AB0[0] = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1803C0AC8 = (struct _TlgProvider_t *)&`PenSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1803C0AB0, qword_1803C0AC8, v3);
    InitOnceComplete(&`PenSettingsLogging::Instance'::`2'::wrapper, 0, qword_1803C0AB0);
  }
  return Context;
}
