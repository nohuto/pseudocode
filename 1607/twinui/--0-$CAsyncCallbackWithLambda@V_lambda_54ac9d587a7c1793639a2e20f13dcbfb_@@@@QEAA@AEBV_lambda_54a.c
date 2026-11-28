/*
 * XREFs of ??0?$CAsyncCallbackWithLambda@V_lambda_54ac9d587a7c1793639a2e20f13dcbfb_@@@@QEAA@AEBV_lambda_54ac9d587a7c1793639a2e20f13dcbfb_@@@Z @ 0x1802A502C
 * Callers:
 *     ??$Make@V?$CAsyncCallbackWithLambda@V_lambda_54ac9d587a7c1793639a2e20f13dcbfb_@@@@AEBV_lambda_54ac9d587a7c1793639a2e20f13dcbfb_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncCallbackWithLambda@V_lambda_54ac9d587a7c1793639a2e20f13dcbfb_@@@@@12@AEBV_lambda_54ac9d587a7c1793639a2e20f13dcbfb_@@@Z @ 0x1802A4E08 (--$Make@V-$CAsyncCallbackWithLambda@V_lambda_54ac9d587a7c1793639a2e20f13dcbfb_@@@@AEBV_lambda_54.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x1800B56F8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@VNil@Deta.c)
 *     ?InternalAddRef@?$ComPtr@VCImmersiveApp@@@WRL@Microsoft@@IEBAXXZ @ 0x1801818C8 (-InternalAddRef@-$ComPtr@VCImmersiveApp@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall CAsyncCallbackWithLambda<_lambda_54ac9d587a7c1793639a2e20f13dcbfb_>::CAsyncCallbackWithLambda<_lambda_54ac9d587a7c1793639a2e20f13dcbfb_>(
        _QWORD *a1,
        _QWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &CAsyncCallbackWithLambda<_lambda_54ac9d587a7c1793639a2e20f13dcbfb_>::`vftable'{for `IAsyncCallback'};
  a1[1] = &CAsyncCallbackWithLambda<_lambda_6e2109a3b2ac214934218b2498d416b7_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  a1[5] = *a2;
  Microsoft::WRL::ComPtr<CImmersiveApp>::InternalAddRef(a1 + 5);
  a1[6] = a2[1];
  return a1;
}
