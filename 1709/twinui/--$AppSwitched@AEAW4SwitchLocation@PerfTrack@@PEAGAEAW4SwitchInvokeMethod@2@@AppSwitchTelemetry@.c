/*
 * XREFs of ??$AppSwitched@AEAW4SwitchLocation@PerfTrack@@PEAGAEAW4SwitchInvokeMethod@2@@AppSwitchTelemetry@PerfTrack@@SAXAEAW4SwitchLocation@1@$$QEAPEAGAEAW4SwitchInvokeMethod@1@@Z @ 0x1802FD2D4
 * Callers:
 *     ?SendAppSwitchTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@W4SwitchLocation@PerfTrack@@W4SwitchInvokeMethod@4@@Z @ 0x1802FD890 (-SendAppSwitchTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@W4SwitchLocation@PerfTrack@@W4Swi.c)
 * Callees:
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     ??1Completer@?$static_lazy@VAppSwitchTelemetry@PerfTrack@@@details@wil@@QEAA@XZ @ 0x1802FD588 (--1Completer@-$static_lazy@VAppSwitchTelemetry@PerfTrack@@@details@wil@@QEAA@XZ.c)
 *     ?AppSwitched_@AppSwitchTelemetry@PerfTrack@@QEAAXW4SwitchLocation@2@PEBGW4SwitchInvokeMethod@2@1@Z @ 0x1802FD5EC (-AppSwitched_@AppSwitchTelemetry@PerfTrack@@QEAAXW4SwitchLocation@2@PEBGW4SwitchInvokeMethod@2@1.c)
 */

void __fastcall PerfTrack::AppSwitchTelemetry::AppSwitched<enum PerfTrack::SwitchLocation &,unsigned short *,enum PerfTrack::SwitchInvokeMethod &>(
        PerfTrack::SwitchLocation *<args_0>,
        const wchar_t **<args_1>,
        PerfTrack::SwitchInvokeMethod *<args_2>)
{
  _DWORD *v6; // rdx
  PerfTrack::AppSwitchTelemetry *v7; // rcx
  const wchar_t *v8; // [rsp+20h] [rbp-30h]
  LPVOID Context; // [rsp+30h] [rbp-20h] BYREF
  wil::details::static_lazy<PerfTrack::AppSwitchTelemetry>::Completer v10; // [rsp+38h] [rbp-18h] BYREF
  int fPending; // [rsp+98h] [rbp+48h] BYREF

  InitOnceBeginInitialize(&`PerfTrack::AppSwitchTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v10.m_pSelf = (wil::details::static_lazy<PerfTrack::AppSwitchTelemetry> *)&`PerfTrack::AppSwitchTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180636730;
    qword_180636730 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_2ca303a503a9bc4bb017c32a5a335e85_::_lambda_invoker_cdecl_);
    v10.m_flags = 0;
    wil::details::static_lazy<PerfTrack::AppSwitchTelemetry>::Completer::~Completer(&v10);
  }
  v6 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v6 && *v6 )
  {
    InitOnceBeginInitialize(&`PerfTrack::AppSwitchTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v10.m_pSelf = (wil::details::static_lazy<PerfTrack::AppSwitchTelemetry> *)&`PerfTrack::AppSwitchTelemetry::Instance'::`2'::wrapper;
      Context = &qword_180636730;
      qword_180636730 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_2ca303a503a9bc4bb017c32a5a335e85_::_lambda_invoker_cdecl_);
      v10.m_flags = 0;
      wil::details::static_lazy<PerfTrack::AppSwitchTelemetry>::Completer::~Completer(&v10);
    }
    PerfTrack::AppSwitchTelemetry::AppSwitched_(v7, *<args_0>, *<args_1>, *<args_2>, v8);
  }
}
