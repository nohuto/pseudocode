/*
 * XREFs of wil::cloud_store::RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631___ @ 0x1801CA858
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_6be080b0e395af4385c662d3983bf271__0__std::allocator_std::_Func_class_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1801D83E0 (std--_Func_impl_std--_Callable_obj__lambda_6be080b0e395af4385c662d3983bf271__0__std_ea_1801D83E0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800C90D4 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CC5E4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKi.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800CC6F0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     _lambda_b35561802bc2236a7bac32327c242e22_::_lambda_b35561802bc2236a7bac32327c242e22_ @ 0x1801D161C (_lambda_b35561802bc2236a7bac32327c242e22_--_lambda_b35561802bc2236a7bac32327c242e22_.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1801D208C (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store::RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631___(
        __int64 a1,
        const struct DiagnosticsInfo *a2,
        char a3,
        __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  struct wil::details::IFunctorHost *v11; // r8
  _QWORD v13[3]; // [rsp+30h] [rbp-41h] BYREF
  _BYTE v14[8]; // [rsp+48h] [rbp-29h] BYREF
  __int64 v15; // [rsp+50h] [rbp-21h]
  int v16; // [rsp+5Ch] [rbp-15h]
  _BYTE v17[8]; // [rsp+70h] [rbp-1h] BYREF
  std::_Ref_count_base *v18; // [rsp+78h] [rbp+7h]
  std::_Ref_count_base *v19; // [rsp+90h] [rbp+1Fh]
  std::_Ref_count_base *v20; // [rsp+A0h] [rbp+2Fh]
  __int64 v21; // [rsp+B0h] [rbp+3Fh]

  v13[2] = -2LL;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(a1);
  lambda_b35561802bc2236a7bac32327c242e22_::_lambda_b35561802bc2236a7bac32327c242e22_(v17, a4);
  v21 = a1;
  LOBYTE(v8) = a3;
  wil::Feature<__WilFeatureTraits_Feature_CloudStore>::ReportUsageToService(v9, v8, v10);
  v13[0] = off_1802857E8;
  v13[1] = v17;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v14, 6201249, a2);
  wil::details::RunFunctor((wil::details *)v13, (struct wil::details::IFunctor *)v14, v11);
  if ( v15 )
    *(_DWORD *)(v15 + 16) = v16;
  if ( v20 )
    std::_Ref_count_base::_Decref(v20);
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
  return a1;
}
