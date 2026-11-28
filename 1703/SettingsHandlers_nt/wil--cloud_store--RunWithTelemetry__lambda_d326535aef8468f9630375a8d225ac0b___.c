/*
 * XREFs of wil::cloud_store::RunWithTelemetry__lambda_d326535aef8468f9630375a8d225ac0b___ @ 0x18020A834
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_2757cb3b9caeeea3ce18846004c5b753__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18021A9F0 (std--_Func_impl_std--_Callable_obj__lambda_2757cb3b9caeeea3ce18846004c5b753__0__std_ea_18021A9F0.c)
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800E2788 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800E9544 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKi.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800E96B0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     _lambda_d326535aef8468f9630375a8d225ac0b_::_lambda_d326535aef8468f9630375a8d225ac0b_ @ 0x180212F90 (_lambda_d326535aef8468f9630375a8d225ac0b_--_lambda_d326535aef8468f9630375a8d225ac0b_.c)
 *     _lambda_d326535aef8468f9630375a8d225ac0b_::__lambda_d326535aef8468f9630375a8d225ac0b_ @ 0x180213F48 (_lambda_d326535aef8468f9630375a8d225ac0b_--__lambda_d326535aef8468f9630375a8d225ac0b_.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wil::cloud_store::RunWithTelemetry__lambda_d326535aef8468f9630375a8d225ac0b___(
        _QWORD *a1,
        const struct DiagnosticsInfo *a2,
        char a3,
        __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  struct wil::details::IFunctorHost *v11; // r8
  _QWORD v13[3]; // [rsp+20h] [rbp-128h] BYREF
  _BYTE v14[8]; // [rsp+38h] [rbp-110h] BYREF
  __int64 v15; // [rsp+40h] [rbp-108h]
  int v16; // [rsp+4Ch] [rbp-FCh]
  _BYTE v17[216]; // [rsp+60h] [rbp-E8h] BYREF
  _QWORD *v18; // [rsp+138h] [rbp-10h]

  v13[2] = -2LL;
  *a1 = 0LL;
  lambda_d326535aef8468f9630375a8d225ac0b_::_lambda_d326535aef8468f9630375a8d225ac0b_(v17, a4);
  v18 = a1;
  LOBYTE(v7) = a3;
  wil::Feature<__WilFeatureTraits_Feature_CloudStore>::ReportUsageToService(v8, v7, v9);
  v13[0] = off_1802D1730;
  v13[1] = v17;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v14, v10, a2);
  wil::details::RunFunctor((wil::details *)v13, (struct wil::details::IFunctor *)v14, v11);
  if ( v15 )
    *(_DWORD *)(v15 + 16) = v16;
  lambda_d326535aef8468f9630375a8d225ac0b_::__lambda_d326535aef8468f9630375a8d225ac0b_(v17);
  return a1;
}
