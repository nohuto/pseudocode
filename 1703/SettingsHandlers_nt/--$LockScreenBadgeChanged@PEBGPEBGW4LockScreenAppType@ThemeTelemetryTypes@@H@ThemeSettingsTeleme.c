/*
 * XREFs of ??$LockScreenBadgeChanged@PEBGPEBGW4LockScreenAppType@ThemeTelemetryTypes@@H@ThemeSettingsTelemetry@@SAX$$QEAPEBG0$$QEAW4LockScreenAppType@ThemeTelemetryTypes@@$$QEAH@Z @ 0x18027DEC4
 * Callers:
 *     ?AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z @ 0x180280004 (-AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z.c)
 * Callees:
 *     atexit @ 0x18001B944 (atexit.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800C7244 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??1Completer@?$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x18016AA0C (--1Completer@-$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?LockScreenBadgeChanged_@ThemeSettingsTelemetry@@QEAAXPEBG0W4LockScreenAppType@ThemeTelemetryTypes@@I@Z @ 0x1802823B0 (-LockScreenBadgeChanged_@ThemeSettingsTelemetry@@QEAAXPEBG0W4LockScreenAppType@ThemeTelemetryTyp.c)
 */

char __fastcall ThemeSettingsTelemetry::LockScreenBadgeChanged<unsigned short const *,unsigned short const *,enum ThemeTelemetryTypes::LockScreenAppType,int>(
        _QWORD *a1,
        _QWORD *a2,
        unsigned int *a3,
        _DWORD *a4)
{
  char result; // al
  __int64 v9; // rcx
  BOOL fPending; // [rsp+30h] [rbp-20h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-18h] BYREF
  _RTL_RUN_ONCE *v12; // [rsp+40h] [rbp-10h] BYREF
  int v13; // [rsp+48h] [rbp-8h]

  InitOnceBeginInitialize(&`ThemeSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v12 = &`ThemeSettingsTelemetry::Instance'::`2'::wrapper;
    Context = &qword_18040F9B0;
    qword_18040F9B0 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    atexit(lambda_216a908e562374e75946d2a70ed63b6e_::_lambda_invoker_cdecl_);
    v13 = 0;
    wil::details::static_lazy<ThemeSettingsTelemetry>::Completer::~Completer((__int64)&v12);
  }
  result = wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context);
  if ( result )
  {
    InitOnceBeginInitialize(&`ThemeSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v12 = &`ThemeSettingsTelemetry::Instance'::`2'::wrapper;
      qword_18040F9B0 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
      Context = &qword_18040F9B0;
      atexit(lambda_216a908e562374e75946d2a70ed63b6e_::_lambda_invoker_cdecl_);
      v13 = 0;
      wil::details::static_lazy<ThemeSettingsTelemetry>::Completer::~Completer((__int64)&v12);
    }
    return ThemeSettingsTelemetry::LockScreenBadgeChanged_(v9, *a1, *a2, *a3, *a4);
  }
  return result;
}
