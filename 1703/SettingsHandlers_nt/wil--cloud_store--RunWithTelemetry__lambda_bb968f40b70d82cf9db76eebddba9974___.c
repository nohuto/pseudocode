/*
 * XREFs of wil::cloud_store::RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974___ @ 0x1800DA8A4
 * Callers:
 *     ??$load_internal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800DDEC8 (--$load_internal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_data@ULunar.c)
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800E2788 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800E9544 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKi.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800E96B0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::cloud_store::RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974___(
        __int64 a1,
        const struct DiagnosticsInfo *a2,
        __int64 a3,
        __int128 *a4)
{
  const struct DiagnosticsInfo *v4; // rbx
  unsigned int v6; // edx
  struct wil::details::IFunctorHost *v7; // r8
  _QWORD v9[2]; // [rsp+38h] [rbp-9h] BYREF
  __int128 v10; // [rsp+48h] [rbp+7h] BYREF
  __int64 v11; // [rsp+58h] [rbp+17h]
  __int64 v12; // [rsp+60h] [rbp+1Fh]
  _BYTE v13[8]; // [rsp+68h] [rbp+27h] BYREF
  __int64 v14; // [rsp+70h] [rbp+2Fh]
  int v15; // [rsp+7Ch] [rbp+3Bh]

  v4 = a2;
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)(a1 + 24) = 257;
  v10 = *a4;
  v11 = *((_QWORD *)a4 + 2);
  v12 = a1;
  LOBYTE(a2) = 1;
  wil::Feature<__WilFeatureTraits_Feature_CloudStore>::ReportUsageToService(a1, a2);
  v9[0] = off_1802AC300;
  v9[1] = &v10;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v13, v6, v4);
  wil::details::RunFunctor((wil::details *)v9, (struct wil::details::IFunctor *)v13, v7);
  if ( v14 )
    *(_DWORD *)(v14 + 16) = v15;
  return a1;
}
