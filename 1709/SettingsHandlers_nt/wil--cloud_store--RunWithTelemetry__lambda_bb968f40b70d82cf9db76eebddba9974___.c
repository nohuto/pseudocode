/*
 * XREFs of wil::cloud_store::RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974___ @ 0x1800C6988
 * Callers:
 *     ?DoGetValueAsyncWork@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800CAE30 (-DoGetValueAsyncWork@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800C90D4 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CC5E4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKi.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800CC6F0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::cloud_store::RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974___(
        __int64 a1,
        const struct DiagnosticsInfo *a2,
        __int64 a3,
        __int128 *a4)
{
  const struct DiagnosticsInfo *v4; // rbx
  struct wil::details::IFunctorHost *v6; // r8
  _QWORD v8[2]; // [rsp+38h] [rbp-9h] BYREF
  __int128 v9; // [rsp+48h] [rbp+7h] BYREF
  __int64 v10; // [rsp+58h] [rbp+17h]
  __int64 v11; // [rsp+60h] [rbp+1Fh]
  _BYTE v12[8]; // [rsp+68h] [rbp+27h] BYREF
  __int64 v13; // [rsp+70h] [rbp+2Fh]
  int v14; // [rsp+7Ch] [rbp+3Bh]

  v4 = a2;
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)(a1 + 24) = 257;
  v9 = *a4;
  v10 = *((_QWORD *)a4 + 2);
  v11 = a1;
  LOBYTE(a2) = 1;
  wil::Feature<__WilFeatureTraits_Feature_CloudStore>::ReportUsageToService(a1, a2);
  v8[0] = off_180262748;
  v8[1] = &v9;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v12, 0x5E9FA1u, v4);
  wil::details::RunFunctor((wil::details *)v8, (struct wil::details::IFunctor *)v12, v6);
  if ( v13 )
    *(_DWORD *)(v13 + 16) = v14;
  return a1;
}
