/*
 * XREFs of wil::cloud_store::RunWithTelemetry__lambda_5339fdc0eb1d67c84cd37d3e9a5fd217___ @ 0x18002D480
 * Callers:
 *     ??$load_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1801D034C (--$load_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA.c)
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800C90D4 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1800C93C0 (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x1800CA0E0 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CC5E4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKi.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800CC6F0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x1801CE2D8 (--$_Resetp@U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@E@details@Concurrenc.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall wil::cloud_store::RunWithTelemetry__lambda_5339fdc0eb1d67c84cd37d3e9a5fd217___(
        _QWORD *a1,
        const struct DiagnosticsInfo *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct wil::details::IFunctorHost *v9; // r8
  _QWORD v11[3]; // [rsp+30h] [rbp-31h] BYREF
  _BYTE v12[8]; // [rsp+48h] [rbp-19h] BYREF
  __int64 v13; // [rsp+50h] [rbp-11h]
  int v14; // [rsp+5Ch] [rbp-5h]
  _BYTE v15[40]; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v16; // [rsp+98h] [rbp+37h]
  __int64 v17; // [rsp+A0h] [rbp+3Fh]
  _QWORD *v18; // [rsp+A8h] [rbp+47h]

  v11[2] = -2LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>(a1);
  wil::cloud_store::cloud_store(v15, a4);
  v16 = *(_QWORD *)(a4 + 40);
  v17 = *(_QWORD *)(a4 + 48);
  v18 = a1;
  LOBYTE(v7) = 1;
  wil::Feature<__WilFeatureTraits_Feature_CloudStore>::ReportUsageToService(v8, v7);
  v11[0] = off_18024B1A0;
  v11[1] = v15;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v12, 0x5E9FA1u, a2);
  wil::details::RunFunctor((wil::details *)v11, (struct wil::details::IFunctor *)v12, v9);
  if ( v13 )
    *(_DWORD *)(v13 + 16) = v14;
  wil::cloud_store::~cloud_store((wil::cloud_store *)v15);
  return a1;
}
