/*
 * XREFs of ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800E96B0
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
 *     <none>
 */

int __fastcall wil::details::RunFunctor(
        wil::details *this,
        struct wil::details::IFunctor *a2,
        struct wil::details::IFunctorHost *a3)
{
  void *retaddr; // [rsp+0h] [rbp+0h]

  if ( wil::details::g_pfnRunFunctorWithExceptionFilter )
    return wil::details::g_pfnRunFunctorWithExceptionFilter(this, a2, retaddr);
  else
    return (**(__int64 (__fastcall ***)(struct wil::details::IFunctor *, wil::details *, struct wil::details::IFunctorHost *))a2)(
             a2,
             this,
             a3);
}
