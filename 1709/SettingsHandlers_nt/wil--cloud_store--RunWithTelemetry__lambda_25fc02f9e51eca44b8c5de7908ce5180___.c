/*
 * XREFs of wil::cloud_store::RunWithTelemetry__lambda_25fc02f9e51eca44b8c5de7908ce5180___ @ 0x1801CA78C
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_d5c61f338ed90b8f1c81a470ba1e7c85__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1801D8470 (std--_Func_impl_std--_Callable_obj__lambda_d5c61f338ed90b8f1c81a470ba1e7c85__0__std_ea_1801D8470.c)
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800C90D4 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CC5E4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKi.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800CC6F0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     _lambda_25fc02f9e51eca44b8c5de7908ce5180_::_lambda_25fc02f9e51eca44b8c5de7908ce5180_ @ 0x1801D14BC (_lambda_25fc02f9e51eca44b8c5de7908ce5180_--_lambda_25fc02f9e51eca44b8c5de7908ce5180_.c)
 *     _lambda_25fc02f9e51eca44b8c5de7908ce5180_::__lambda_25fc02f9e51eca44b8c5de7908ce5180_ @ 0x1801D25BC (_lambda_25fc02f9e51eca44b8c5de7908ce5180_--__lambda_25fc02f9e51eca44b8c5de7908ce5180_.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wil::cloud_store::RunWithTelemetry__lambda_25fc02f9e51eca44b8c5de7908ce5180___(
        _QWORD *a1,
        const struct DiagnosticsInfo *a2,
        char a3,
        __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  struct wil::details::IFunctorHost *v10; // r8
  _QWORD v12[3]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+40h] [rbp-A8h]
  int v15; // [rsp+4Ch] [rbp-9Ch]
  _BYTE v16[112]; // [rsp+60h] [rbp-88h] BYREF
  _QWORD *v17; // [rsp+D0h] [rbp-18h]

  v12[2] = -2LL;
  *a1 = 0LL;
  lambda_25fc02f9e51eca44b8c5de7908ce5180_::_lambda_25fc02f9e51eca44b8c5de7908ce5180_(v16, a4);
  v17 = a1;
  LOBYTE(v7) = a3;
  wil::Feature<__WilFeatureTraits_Feature_CloudStore>::ReportUsageToService(v8, v7, v9);
  v12[0] = off_1802857B8;
  v12[1] = v16;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v13, 6201249, a2);
  wil::details::RunFunctor((wil::details *)v12, (struct wil::details::IFunctor *)v13, v10);
  if ( v14 )
    *(_DWORD *)(v14 + 16) = v15;
  lambda_25fc02f9e51eca44b8c5de7908ce5180_::__lambda_25fc02f9e51eca44b8c5de7908ce5180_(v16);
  return a1;
}
