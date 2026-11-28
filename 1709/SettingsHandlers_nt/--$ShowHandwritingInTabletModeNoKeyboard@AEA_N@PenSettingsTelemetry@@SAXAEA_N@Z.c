/*
 * XREFs of ??$ShowHandwritingInTabletModeNoKeyboard@AEA_N@PenSettingsTelemetry@@SAXAEA_N@Z @ 0x18018F6F4
 * Callers:
 *     ?SetValue@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x180191070 (-SetValue@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     atexit @ 0x180015E28 (atexit.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006DE00 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??1Completer@?$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x18018FC94 (--1Completer@-$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?ShowHandwritingInTabletModeNoKeyboard_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x180191358 (-ShowHandwritingInTabletModeNoKeyboard_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 */

void __fastcall PenSettingsTelemetry::ShowHandwritingInTabletModeNoKeyboard<bool &>(bool *a1)
{
  PenSettingsTelemetry *v2; // rcx
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-10h] BYREF
  int v4; // [rsp+28h] [rbp-8h]
  BOOL fPending; // [rsp+58h] [rbp+28h] BYREF
  LPVOID Context; // [rsp+60h] [rbp+30h] BYREF

  InitOnceBeginInitialize(&`PenSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v3 = &`PenSettingsTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1803C0A90;
    qword_1803C0A90 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    atexit(lambda_8d9dd6361aec234160fdb7676f9b4750_::_lambda_invoker_cdecl_);
    v4 = 0;
    wil::details::static_lazy<PenSettingsTelemetry>::Completer::~Completer(&v3);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    InitOnceBeginInitialize(&`PenSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v3 = &`PenSettingsTelemetry::Instance'::`2'::wrapper;
      Context = &qword_1803C0A90;
      qword_1803C0A90 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
      atexit(lambda_8d9dd6361aec234160fdb7676f9b4750_::_lambda_invoker_cdecl_);
      v4 = 0;
      wil::details::static_lazy<PenSettingsTelemetry>::Completer::~Completer(&v3);
    }
    PenSettingsTelemetry::ShowHandwritingInTabletModeNoKeyboard_(v2, *a1);
  }
}
