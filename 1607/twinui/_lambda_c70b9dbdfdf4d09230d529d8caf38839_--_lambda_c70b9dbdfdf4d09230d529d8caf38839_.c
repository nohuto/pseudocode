/*
 * XREFs of _lambda_c70b9dbdfdf4d09230d529d8caf38839_::_lambda_c70b9dbdfdf4d09230d529d8caf38839_ @ 0x180510E6C
 * Callers:
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x180511BB8 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180278A10 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x180510F8C (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param_ea_180510F8C.c)
 */

__int64 __fastcall lambda_c70b9dbdfdf4d09230d529d8caf38839_::_lambda_c70b9dbdfdf4d09230d529d8caf38839_(
        __int64 a1,
        volatile int *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 result; // rax

  v6 = *(_QWORD *)a2;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  if ( v6 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v6 + 44), a2);
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)(a1 + 8));
  *(_QWORD *)(a1 + 8) = &SoftLandingTelemetry::ActivatePresenter::`vftable';
  result = a1;
  *(_QWORD *)(a1 + 320) = a4;
  return result;
}
