/*
 * XREFs of ??$AppViewCompatPolicyChanged@AEAPEAUIApplicationView@@I@OverrideScalingTelemetry@@SAXAEAPEAUIApplicationView@@$$QEAI@Z @ 0x18036BCC4
 * Callers:
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180046F40 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     ??1Completer@?$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAA@XZ @ 0x18036BDA0 (--1Completer@-$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z @ 0x18036BE50 (-AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z.c)
 */

void __fastcall OverrideScalingTelemetry::AppViewCompatPolicyChanged<IApplicationView * &,unsigned int>(
        IApplicationView **<args_0>,
        unsigned int *<args_1>)
{
  OverrideScalingTelemetry *v4; // rcx
  wil::details::static_lazy<OverrideScalingTelemetry>::Completer v5; // [rsp+20h] [rbp-10h] BYREF
  int fPending; // [rsp+70h] [rbp+40h] BYREF
  LPVOID Context; // [rsp+78h] [rbp+48h] BYREF

  InitOnceBeginInitialize(&`OverrideScalingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v5.m_pSelf = (wil::details::static_lazy<OverrideScalingTelemetry> *)&`OverrideScalingTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180684E88;
    qword_180684E88 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_1f106ff2af023a2a0f745063f7884c9d_::_lambda_invoker_cdecl_);
    v5.m_flags = 0;
    wil::details::static_lazy<OverrideScalingTelemetry>::Completer::~Completer(&v5);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    InitOnceBeginInitialize(&`OverrideScalingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v5.m_pSelf = (wil::details::static_lazy<OverrideScalingTelemetry> *)&`OverrideScalingTelemetry::Instance'::`2'::wrapper;
      Context = &qword_180684E88;
      qword_180684E88 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_1f106ff2af023a2a0f745063f7884c9d_::_lambda_invoker_cdecl_);
      v5.m_flags = 0;
      wil::details::static_lazy<OverrideScalingTelemetry>::Completer::~Completer(&v5);
    }
    OverrideScalingTelemetry::AppViewCompatPolicyChanged_(v4, *<args_0>, *<args_1>);
  }
}
