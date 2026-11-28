/*
 * XREFs of wil::cloud_store::RunWithTelemetry__lambda_8729c94c3f5ef7b21e3096934b361e24___ @ 0x18002D59C
 * Callers:
 *     ??$save_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_K@Z @ 0x1801D0E18 (--$save_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA.c)
 * Callees:
 *     ??0?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@XZ @ 0x1800C8C20 (--0-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@XZ.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800C90D4 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1800C93C0 (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x1800CA0E0 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CC5E4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKi.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800CC6F0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store::RunWithTelemetry__lambda_8729c94c3f5ef7b21e3096934b361e24___(
        __int64 a1,
        const struct DiagnosticsInfo *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct wil::details::IFunctorHost *v9; // r8
  _QWORD v11[3]; // [rsp+30h] [rbp-41h] BYREF
  _BYTE v12[8]; // [rsp+48h] [rbp-29h] BYREF
  __int64 v13; // [rsp+50h] [rbp-21h]
  int v14; // [rsp+5Ch] [rbp-15h]
  _BYTE v15[40]; // [rsp+70h] [rbp-1h] BYREF
  __int64 v16; // [rsp+98h] [rbp+27h]
  __int64 v17; // [rsp+A0h] [rbp+2Fh]
  __int64 v18; // [rsp+A8h] [rbp+37h]
  __int64 v19; // [rsp+B0h] [rbp+3Fh]
  __int64 v20; // [rsp+B8h] [rbp+47h]

  v11[2] = -2LL;
  Concurrency::task<wil::cloud_store_save_result>::task<wil::cloud_store_save_result>(a1);
  wil::cloud_store::cloud_store(v15, a4);
  v16 = a4[5];
  v17 = a4[6];
  v18 = a4[7];
  v19 = a4[8];
  v20 = a1;
  LOBYTE(v7) = 1;
  wil::Feature<__WilFeatureTraits_Feature_CloudStore>::ReportUsageToService(v8, v7);
  v11[0] = off_18024B1B0;
  v11[1] = v15;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v12, 0x5E9FA1u, a2);
  wil::details::RunFunctor((wil::details *)v11, (struct wil::details::IFunctor *)v12, v9);
  if ( v13 )
    *(_DWORD *)(v13 + 16) = v14;
  wil::cloud_store::~cloud_store((wil::cloud_store *)v15);
  return a1;
}
