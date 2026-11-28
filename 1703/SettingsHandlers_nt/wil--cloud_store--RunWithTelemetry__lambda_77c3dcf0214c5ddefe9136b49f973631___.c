/*
 * XREFs of wil::cloud_store::RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631___ @ 0x18020A2D8
 * Callers:
 *     _lambda_6be080b0e395af4385c662d3983bf271_::operator() @ 0x18021575C (_lambda_6be080b0e395af4385c662d3983bf271_--operator().c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800E2788 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800E9544 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKi.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800E96B0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     _lambda_b35561802bc2236a7bac32327c242e22_::_lambda_b35561802bc2236a7bac32327c242e22_ @ 0x180212DC0 (_lambda_b35561802bc2236a7bac32327c242e22_--_lambda_b35561802bc2236a7bac32327c242e22_.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1802138F4 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ.c)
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
  __int64 v11; // rdx
  struct wil::details::IFunctorHost *v12; // r8
  _QWORD v14[3]; // [rsp+30h] [rbp-41h] BYREF
  _BYTE v15[8]; // [rsp+48h] [rbp-29h] BYREF
  __int64 v16; // [rsp+50h] [rbp-21h]
  int v17; // [rsp+5Ch] [rbp-15h]
  _BYTE v18[8]; // [rsp+70h] [rbp-1h] BYREF
  std::_Ref_count_base *v19; // [rsp+78h] [rbp+7h]
  std::_Ref_count_base *v20; // [rsp+90h] [rbp+1Fh]
  std::_Ref_count_base *v21; // [rsp+A0h] [rbp+2Fh]
  __int64 v22; // [rsp+B0h] [rbp+3Fh]

  v14[2] = -2LL;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(a1);
  lambda_b35561802bc2236a7bac32327c242e22_::_lambda_b35561802bc2236a7bac32327c242e22_(v18, a4);
  v22 = a1;
  LOBYTE(v8) = a3;
  wil::Feature<__WilFeatureTraits_Feature_CloudStore>::ReportUsageToService(v9, v8, v10);
  v14[0] = off_1802D1768;
  v14[1] = v18;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v15, v11, a2);
  wil::details::RunFunctor((wil::details *)v14, (struct wil::details::IFunctor *)v15, v12);
  if ( v16 )
    *(_DWORD *)(v16 + 16) = v17;
  if ( v21 )
    std::_Ref_count_base::_Decref(v21);
  if ( v20 )
    std::_Ref_count_base::_Decref(v20);
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
  return a1;
}
