/*
 * XREFs of ??$save_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@@Z @ 0x180212194
 * Callers:
 *     ??$save_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@W4cloud_store_save_options@1@@Z @ 0x1802120AC (--$save_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@QEAA-AV-$task.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x1800E2D60 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_a950a646e6ae66d146d16d80a6cd7383___ @ 0x18020A520 (wil--cloud_store--RunWithTelemetry__lambda_a950a646e6ae66d146d16d80a6cd7383___.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::cloud_store::save_async_internal<Windows::Data::Input::RadialControllerSettingsCache>(
        struct wil::cloud_store *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v5; // r8
  _DWORD v7[4]; // [rsp+28h] [rbp-31h] BYREF
  __int64 v8; // [rsp+38h] [rbp-21h] BYREF
  struct DiagnosticsInfo v9[3]; // [rsp+40h] [rbp-19h] BYREF
  __int16 v10; // [rsp+58h] [rbp-1h]
  __int64 v11; // [rsp+60h] [rbp+7h]
  __int64 v12; // [rsp+68h] [rbp+Fh] BYREF
  std::_Ref_count_base *v13; // [rsp+70h] [rbp+17h]
  std::_Ref_count_base *v14; // [rsp+88h] [rbp+2Fh]
  __int64 v15; // [rsp+90h] [rbp+37h]
  __int64 *v16; // [rsp+98h] [rbp+3Fh]
  _DWORD *v17; // [rsp+A0h] [rbp+47h]
  struct DiagnosticsInfo retaddr; // [rsp+B0h] [rbp+57h]

  v11 = -2LL;
  v7[2] = 0;
  v7[0] = 0;
  v8 = 0LL;
  wil::cloud_store::cloud_store((wil::cloud_store *)&v12, a1);
  v15 = a3;
  v16 = &v8;
  v17 = v7;
  v9[0] = retaddr;
  v9[1] = (struct DiagnosticsInfo)"internal\\sdk\\inc\\wil\\clouddata.h";
  v9[2] = (struct DiagnosticsInfo)"SaveAsync";
  v10 = 751;
  wil::cloud_store::RunWithTelemetry__lambda_a950a646e6ae66d146d16d80a6cd7383___(a2, v9, v5, &v12);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  return a2;
}
