/*
 * XREFs of ?IsEnabled@PenSettingsTelemetry@@SA_NXZ @ 0x180190CE8
 * Callers:
 *     ?SetValue@CDevicesPenEnablePenButtonOverride@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x180029BF0 (-SetValue@CDevicesPenEnablePenButtonOverride@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     atexit @ 0x180015E28 (atexit.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006DE00 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??1Completer@?$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x18018FC94 (--1Completer@-$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 */

char PenSettingsTelemetry::IsEnabled(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  InitOnceBeginInitialize(&`PenSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v1 = &`PenSettingsTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1803C0A90;
    qword_1803C0A90 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    atexit(lambda_8d9dd6361aec234160fdb7676f9b4750_::_lambda_invoker_cdecl_);
    v2 = 0;
    wil::details::static_lazy<PenSettingsTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context);
}
