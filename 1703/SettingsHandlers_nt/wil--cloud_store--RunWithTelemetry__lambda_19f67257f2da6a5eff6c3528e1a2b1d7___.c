/*
 * XREFs of wil::cloud_store::RunWithTelemetry__lambda_19f67257f2da6a5eff6c3528e1a2b1d7___ @ 0x1800DA6B0
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_29acf63ccb9c30523f709ffe84d4e4e0__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1800EB1B0 (std--_Func_impl_std--_Callable_obj__lambda_29acf63ccb9c30523f709ffe84d4e4e0__0__std_ea_1800EB1B0.c)
 * Callees:
 *     _lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::_lambda_19f67257f2da6a5eff6c3528e1a2b1d7_ @ 0x1800E0934 (_lambda_19f67257f2da6a5eff6c3528e1a2b1d7_--_lambda_19f67257f2da6a5eff6c3528e1a2b1d7_.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800E2788 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::__lambda_19f67257f2da6a5eff6c3528e1a2b1d7_ @ 0x1800E3384 (_lambda_19f67257f2da6a5eff6c3528e1a2b1d7_--__lambda_19f67257f2da6a5eff6c3528e1a2b1d7_.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800E9544 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKi.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800E96B0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wil::cloud_store::RunWithTelemetry__lambda_19f67257f2da6a5eff6c3528e1a2b1d7___(
        _QWORD *a1,
        const struct DiagnosticsInfo *a2,
        char a3,
        __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // edx
  struct wil::details::IFunctorHost *v10; // r8
  _QWORD v12[3]; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v14; // [rsp+40h] [rbp-98h]
  int v15; // [rsp+4Ch] [rbp-8Ch]
  _BYTE v16[104]; // [rsp+60h] [rbp-78h] BYREF
  _QWORD *v17; // [rsp+C8h] [rbp-10h]

  v12[2] = -2LL;
  *a1 = 0LL;
  lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::_lambda_19f67257f2da6a5eff6c3528e1a2b1d7_(v16, a4);
  v17 = a1;
  LOBYTE(v7) = a3;
  wil::Feature<__WilFeatureTraits_Feature_CloudStore>::ReportUsageToService(v8, v7);
  v12[0] = off_1802AC2F8;
  v12[1] = v16;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v13, v9, a2);
  wil::details::RunFunctor((wil::details *)v12, (struct wil::details::IFunctor *)v13, v10);
  if ( v14 )
    *(_DWORD *)(v14 + 16) = v15;
  lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::__lambda_19f67257f2da6a5eff6c3528e1a2b1d7_(v16);
  return a1;
}
