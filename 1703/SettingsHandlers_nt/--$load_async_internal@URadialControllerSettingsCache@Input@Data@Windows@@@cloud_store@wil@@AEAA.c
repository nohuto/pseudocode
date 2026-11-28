/*
 * XREFs of ??$load_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1802117D8
 * Callers:
 *     ??$load_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@@Z @ 0x1802116C4 (--$load_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@QEAA-AV-$task.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x1800E2D60 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_746f82468c98dc4640a94e513115cba8___ @ 0x18020A1B0 (wil--cloud_store--RunWithTelemetry__lambda_746f82468c98dc4640a94e513115cba8___.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wil::cloud_store::load_async_internal<Windows::Data::Input::RadialControllerSettingsCache>(
        struct wil::cloud_store *a1,
        _QWORD *a2)
{
  __int64 v3; // r8
  __int64 v5; // [rsp+30h] [rbp-11h] BYREF
  struct DiagnosticsInfo v6[3]; // [rsp+38h] [rbp-9h] BYREF
  __int16 v7; // [rsp+50h] [rbp+Fh]
  __int64 v8; // [rsp+58h] [rbp+17h]
  __int64 v9; // [rsp+60h] [rbp+1Fh] BYREF
  std::_Ref_count_base *v10; // [rsp+68h] [rbp+27h]
  std::_Ref_count_base *v11; // [rsp+80h] [rbp+3Fh]
  int *v12; // [rsp+88h] [rbp+47h]
  __int64 *v13; // [rsp+90h] [rbp+4Fh]
  struct DiagnosticsInfo retaddr; // [rsp+A0h] [rbp+5Fh]
  int v15; // [rsp+B8h] [rbp+77h] BYREF

  v8 = -2LL;
  v5 = 0LL;
  v15 = 2;
  wil::cloud_store::cloud_store((wil::cloud_store *)&v9, a1);
  v12 = &v15;
  v13 = &v5;
  v6[0] = retaddr;
  v6[1] = (struct DiagnosticsInfo)"internal\\sdk\\inc\\wil\\clouddata.h";
  v6[2] = (struct DiagnosticsInfo)"LoadAsync";
  v7 = 712;
  wil::cloud_store::RunWithTelemetry__lambda_746f82468c98dc4640a94e513115cba8___(a2, v6, v3, &v9);
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  return a2;
}
