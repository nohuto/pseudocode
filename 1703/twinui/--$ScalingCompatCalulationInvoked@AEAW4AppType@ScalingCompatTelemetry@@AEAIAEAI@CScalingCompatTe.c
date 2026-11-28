/*
 * XREFs of ??$ScalingCompatCalulationInvoked@AEAW4AppType@ScalingCompatTelemetry@@AEAIAEAI@CScalingCompatTelemetry@ScalingCompatTelemetry@@SAXAEAW4AppType@1@AEAI1@Z @ 0x1800F869C
 * Callers:
 *     ?GetLegacyModernScaleFactor@@YA?AW4DEVICE_SCALE_FACTOR@@K@Z @ 0x1800F8438 (-GetLegacyModernScaleFactor@@YA-AW4DEVICE_SCALE_FACTOR@@K@Z.c)
 *     ?GetLegacyPhoneScaleFactor@@YA?AW4DEVICE_SCALE_FACTOR@@UtagSIZE@@0@Z @ 0x1804DE078 (-GetLegacyPhoneScaleFactor@@YA-AW4DEVICE_SCALE_FACTOR@@UtagSIZE@@0@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??1Completer@?$static_lazy@VCScalingCompatTelemetry@ScalingCompatTelemetry@@@details@wil@@QEAA@XZ @ 0x1800F8784 (--1Completer@-$static_lazy@VCScalingCompatTelemetry@ScalingCompatTelemetry@@@details@wil@@QEAA@X.c)
 *     ?ScalingCompatCalulationInvoked_@CScalingCompatTelemetry@ScalingCompatTelemetry@@QEBAXW4AppType@2@II@Z @ 0x1800F87E4 (-ScalingCompatCalulationInvoked_@CScalingCompatTelemetry@ScalingCompatTelemetry@@QEBAXW4AppType@.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     InitOnceBeginInitialize_0 @ 0x1800FEE00 (InitOnceBeginInitialize_0.c)
 */

void __fastcall ScalingCompatTelemetry::CScalingCompatTelemetry::ScalingCompatCalulationInvoked<enum ScalingCompatTelemetry::AppType &,unsigned int &,unsigned int &>(
        ScalingCompatTelemetry::AppType *<args_0>,
        unsigned int *<args_1>,
        unsigned int *<args_2>)
{
  ScalingCompatTelemetry::CScalingCompatTelemetry *v6; // rcx
  LPVOID Context; // [rsp+20h] [rbp-20h] BYREF
  wil::details::static_lazy<ScalingCompatTelemetry::CScalingCompatTelemetry>::Completer v8; // [rsp+28h] [rbp-18h] BYREF
  int fPending; // [rsp+88h] [rbp+48h] BYREF

  InitOnceBeginInitialize_0(
    &`ScalingCompatTelemetry::CScalingCompatTelemetry::Instance'::`2'::wrapper,
    0,
    &fPending,
    &Context);
  if ( fPending )
  {
    v8.m_pSelf = (wil::details::static_lazy<ScalingCompatTelemetry::CScalingCompatTelemetry> *)&`ScalingCompatTelemetry::CScalingCompatTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1806857E0;
    qword_1806857E0 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit(lambda_7c6f95392d1fa211f578d6d8eb47d107_::_lambda_invoker_cdecl_);
    v8.m_flags = 0;
    wil::details::static_lazy<ScalingCompatTelemetry::CScalingCompatTelemetry>::Completer::~Completer(&v8);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    InitOnceBeginInitialize_0(
      &`ScalingCompatTelemetry::CScalingCompatTelemetry::Instance'::`2'::wrapper,
      0,
      &fPending,
      &Context);
    if ( fPending )
    {
      v8.m_pSelf = (wil::details::static_lazy<ScalingCompatTelemetry::CScalingCompatTelemetry> *)&`ScalingCompatTelemetry::CScalingCompatTelemetry::Instance'::`2'::wrapper;
      Context = &qword_1806857E0;
      qword_1806857E0 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit(lambda_7c6f95392d1fa211f578d6d8eb47d107_::_lambda_invoker_cdecl_);
      v8.m_flags = 0;
      wil::details::static_lazy<ScalingCompatTelemetry::CScalingCompatTelemetry>::Completer::~Completer(&v8);
    }
    ScalingCompatTelemetry::CScalingCompatTelemetry::ScalingCompatCalulationInvoked_(
      v6,
      *<args_0>,
      *<args_1>,
      *<args_2>);
  }
}
