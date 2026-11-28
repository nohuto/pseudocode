/*
 * XREFs of ??$AppSwitched@AEAW4SwitchLocation@PerfTrack@@PEAGAEAW4SwitchInvokeMethod@2@@AppSwitchTelemetry@PerfTrack@@SAXAEAW4SwitchLocation@1@$$QEAPEAGAEAW4SwitchInvokeMethod@1@@Z @ 0x180329D74
 * Callers:
 *     ?SendAppSwitchTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@W4SwitchLocation@PerfTrack@@W4SwitchInvokeMethod@4@@Z @ 0x18032A2E0 (-SendAppSwitchTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@W4SwitchLocation@PerfTrack@@W4Swi.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     ??1Completer@?$static_lazy@VAppSwitchTelemetry@PerfTrack@@@details@wil@@QEAA@XZ @ 0x18032A018 (--1Completer@-$static_lazy@VAppSwitchTelemetry@PerfTrack@@@details@wil@@QEAA@XZ.c)
 *     ?AppSwitched_@AppSwitchTelemetry@PerfTrack@@QEAAXW4SwitchLocation@2@PEBGW4SwitchInvokeMethod@2@1@Z @ 0x18032A07C (-AppSwitched_@AppSwitchTelemetry@PerfTrack@@QEAAXW4SwitchLocation@2@PEBGW4SwitchInvokeMethod@2@1.c)
 */

void __fastcall PerfTrack::AppSwitchTelemetry::AppSwitched<enum PerfTrack::SwitchLocation &,unsigned short *,enum PerfTrack::SwitchInvokeMethod &>(
        PerfTrack::SwitchLocation *<args_0>,
        const wchar_t **<args_1>,
        PerfTrack::SwitchInvokeMethod *<args_2>)
{
  PerfTrack::AppSwitchTelemetry *v6; // rcx
  const wchar_t *v7; // [rsp+20h] [rbp-30h]
  LPVOID Context; // [rsp+30h] [rbp-20h] BYREF
  wil::details::static_lazy<PerfTrack::AppSwitchTelemetry>::Completer v9; // [rsp+38h] [rbp-18h] BYREF
  int fPending; // [rsp+98h] [rbp+48h] BYREF

  InitOnceBeginInitialize(&`PerfTrack::AppSwitchTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v9.m_pSelf = (wil::details::static_lazy<PerfTrack::AppSwitchTelemetry> *)&`PerfTrack::AppSwitchTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180685468;
    qword_180685468 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_2ca303a503a9bc4bb017c32a5a335e85_::_lambda_invoker_cdecl_);
    v9.m_flags = 0;
    wil::details::static_lazy<PerfTrack::AppSwitchTelemetry>::Completer::~Completer(&v9);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    InitOnceBeginInitialize(&`PerfTrack::AppSwitchTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v9.m_pSelf = (wil::details::static_lazy<PerfTrack::AppSwitchTelemetry> *)&`PerfTrack::AppSwitchTelemetry::Instance'::`2'::wrapper;
      Context = &qword_180685468;
      qword_180685468 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_2ca303a503a9bc4bb017c32a5a335e85_::_lambda_invoker_cdecl_);
      v9.m_flags = 0;
      wil::details::static_lazy<PerfTrack::AppSwitchTelemetry>::Completer::~Completer(&v9);
    }
    PerfTrack::AppSwitchTelemetry::AppSwitched_(v6, *<args_0>, *<args_1>, *<args_2>, v7);
  }
}
