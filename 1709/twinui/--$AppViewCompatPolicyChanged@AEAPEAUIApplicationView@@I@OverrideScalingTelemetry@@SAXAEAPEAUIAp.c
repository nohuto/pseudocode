/*
 * XREFs of ??$AppViewCompatPolicyChanged@AEAPEAUIApplicationView@@I@OverrideScalingTelemetry@@SAXAEAPEAUIApplicationView@@$$QEAI@Z @ 0x18033F194
 * Callers:
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18007A350 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 * Callees:
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     ??1Completer@?$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAA@XZ @ 0x18033F274 (--1Completer@-$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z @ 0x18033F32C (-AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z.c)
 */

void __fastcall OverrideScalingTelemetry::AppViewCompatPolicyChanged<IApplicationView * &,unsigned int>(
        IApplicationView **<args_0>,
        unsigned int *<args_1>)
{
  _DWORD *v4; // rdx
  OverrideScalingTelemetry *v5; // rcx
  wil::details::static_lazy<OverrideScalingTelemetry>::Completer v6; // [rsp+20h] [rbp-10h] BYREF
  int fPending; // [rsp+70h] [rbp+40h] BYREF
  LPVOID Context; // [rsp+78h] [rbp+48h] BYREF

  InitOnceBeginInitialize(&`OverrideScalingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v6.m_pSelf = (wil::details::static_lazy<OverrideScalingTelemetry> *)&`OverrideScalingTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180636010;
    qword_180636010 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_1f106ff2af023a2a0f745063f7884c9d_::_lambda_invoker_cdecl_);
    v6.m_flags = 0;
    wil::details::static_lazy<OverrideScalingTelemetry>::Completer::~Completer(&v6);
  }
  v4 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v4 && *v4 )
  {
    InitOnceBeginInitialize(&`OverrideScalingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v6.m_pSelf = (wil::details::static_lazy<OverrideScalingTelemetry> *)&`OverrideScalingTelemetry::Instance'::`2'::wrapper;
      Context = &qword_180636010;
      qword_180636010 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_1f106ff2af023a2a0f745063f7884c9d_::_lambda_invoker_cdecl_);
      v6.m_flags = 0;
      wil::details::static_lazy<OverrideScalingTelemetry>::Completer::~Completer(&v6);
    }
    OverrideScalingTelemetry::AppViewCompatPolicyChanged_(v5, *<args_0>, *<args_1>);
  }
}
