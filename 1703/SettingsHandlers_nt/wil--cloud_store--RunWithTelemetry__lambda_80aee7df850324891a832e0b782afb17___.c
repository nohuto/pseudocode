/*
 * XREFs of wil::cloud_store::RunWithTelemetry__lambda_80aee7df850324891a832e0b782afb17___ @ 0x1800DA774
 * Callers:
 *     ??$save_async_internal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@@Z @ 0x1800DFA1C (--$save_async_internal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$task@Vcloud_store.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800E2788 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1800E2CFC (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800E9544 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKi.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800E96B0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x18020F1A8 (--$_Resetp@U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@E@details@Concurrenc.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall wil::cloud_store::RunWithTelemetry__lambda_80aee7df850324891a832e0b782afb17___(
        _QWORD *a1,
        const struct DiagnosticsInfo *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // edx
  struct wil::details::IFunctorHost *v10; // r8
  _QWORD v12[3]; // [rsp+30h] [rbp-31h] BYREF
  _BYTE v13[8]; // [rsp+48h] [rbp-19h] BYREF
  std::_Ref_count_base *v14; // [rsp+50h] [rbp-11h]
  std::_Ref_count_base *v15; // [rsp+68h] [rbp+7h]
  __int64 v16; // [rsp+70h] [rbp+Fh]
  __int64 v17; // [rsp+78h] [rbp+17h]
  __int64 v18; // [rsp+80h] [rbp+1Fh]
  _QWORD *v19; // [rsp+88h] [rbp+27h]
  _BYTE v20[8]; // [rsp+90h] [rbp+2Fh] BYREF
  __int64 v21; // [rsp+98h] [rbp+37h]
  int v22; // [rsp+A4h] [rbp+43h]

  v12[2] = -2LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>(a1);
  wil::cloud_store::cloud_store(v13, a4);
  v16 = a4[5];
  v17 = a4[6];
  v18 = a4[7];
  v19 = a1;
  LOBYTE(v7) = 1;
  wil::Feature<__WilFeatureTraits_Feature_CloudStore>::ReportUsageToService(v8, v7);
  v12[0] = off_1802AC308;
  v12[1] = v13;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v20, v9, a2);
  wil::details::RunFunctor((wil::details *)v12, (struct wil::details::IFunctor *)v20, v10);
  if ( v21 )
    *(_DWORD *)(v21 + 16) = v22;
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  return a1;
}
