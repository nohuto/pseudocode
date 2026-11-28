/*
 * XREFs of ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800E2788
 * Callers:
 *     wil::cloud_store::RunWithTelemetry__lambda_19f67257f2da6a5eff6c3528e1a2b1d7___ @ 0x1800DA6B0 (wil--cloud_store--RunWithTelemetry__lambda_19f67257f2da6a5eff6c3528e1a2b1d7___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_80aee7df850324891a832e0b782afb17___ @ 0x1800DA774 (wil--cloud_store--RunWithTelemetry__lambda_80aee7df850324891a832e0b782afb17___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974___ @ 0x1800DA8A4 (wil--cloud_store--RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_16b25cacd8da3092a502bec9c01dbb07___ @ 0x18020A080 (wil--cloud_store--RunWithTelemetry__lambda_16b25cacd8da3092a502bec9c01dbb07___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_746f82468c98dc4640a94e513115cba8___ @ 0x18020A1B0 (wil--cloud_store--RunWithTelemetry__lambda_746f82468c98dc4640a94e513115cba8___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631___ @ 0x18020A2D8 (wil--cloud_store--RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_7b5a23412c6d6ecce887cb40c9ae79fe___ @ 0x18020A3F8 (wil--cloud_store--RunWithTelemetry__lambda_7b5a23412c6d6ecce887cb40c9ae79fe___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_a950a646e6ae66d146d16d80a6cd7383___ @ 0x18020A520 (wil--cloud_store--RunWithTelemetry__lambda_a950a646e6ae66d146d16d80a6cd7383___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22___ @ 0x18020A650 (wil--cloud_store--RunWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_c30d14f39c21b1a51818b24fa32dbde8___ @ 0x18020A770 (wil--cloud_store--RunWithTelemetry__lambda_c30d14f39c21b1a51818b24fa32dbde8___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_d326535aef8468f9630375a8d225ac0b___ @ 0x18020A834 (wil--cloud_store--RunWithTelemetry__lambda_d326535aef8468f9630375a8d225ac0b___.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800E29A4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 */

wil::details::FeatureFunctorHost *__fastcall wil::details::FeatureFunctorHost::FeatureFunctorHost(
        wil::details::FeatureFunctorHost *this,
        __int64 a2,
        const struct DiagnosticsInfo *a3)
{
  wil::details::FeatureFunctorHost *result; // rax

  *(_QWORD *)this = &wil::details::FeatureFunctorHost::`vftable';
  wil::ThreadErrorContext::ThreadErrorContext((wil::details::FeatureFunctorHost *)((char *)this + 8));
  *((_QWORD *)this + 3) = a3;
  result = this;
  *((_DWORD *)this + 8) = 6201249;
  return result;
}
