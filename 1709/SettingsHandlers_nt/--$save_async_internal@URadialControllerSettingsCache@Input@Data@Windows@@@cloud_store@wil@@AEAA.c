/*
 * XREFs of ??$save_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_K@Z @ 0x1801D0E18
 * Callers:
 *     ?SaveSettingsCacheAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801D6B20 (-SaveSettingsCacheAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJ.c)
 * Callees:
 *     wil::cloud_store::RunWithTelemetry__lambda_8729c94c3f5ef7b21e3096934b361e24___ @ 0x18002D59C (wil--cloud_store--RunWithTelemetry__lambda_8729c94c3f5ef7b21e3096934b361e24___.c)
 *     _lambda_fc1c78cd26015f47df494afdc678e83b_::__lambda_fc1c78cd26015f47df494afdc678e83b_ @ 0x18002D854 (_lambda_fc1c78cd26015f47df494afdc678e83b_--__lambda_fc1c78cd26015f47df494afdc678e83b_.c)
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x1800C9424 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store::save_async_internal<Windows::Data::Input::RadialControllerSettingsCache>(
        struct wil::cloud_store *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r8
  int v7; // [rsp+28h] [rbp-49h] BYREF
  __int64 v8; // [rsp+30h] [rbp-41h] BYREF
  __int64 v9; // [rsp+38h] [rbp-39h] BYREF
  struct DiagnosticsInfo v10[3]; // [rsp+40h] [rbp-31h] BYREF
  __int16 v11; // [rsp+58h] [rbp-19h]
  __int64 v12; // [rsp+60h] [rbp-11h]
  _QWORD v13[10]; // [rsp+68h] [rbp-9h] BYREF
  struct DiagnosticsInfo retaddr; // [rsp+C0h] [rbp+4Fh]

  v12 = -2LL;
  v9 = 0LL;
  v7 = 0;
  v8 = 0LL;
  wil::cloud_store::cloud_store((wil::cloud_store *)v13, a1);
  v13[5] = a3;
  v13[6] = &v8;
  v13[7] = &v7;
  v13[8] = &v9;
  v10[0] = retaddr;
  v10[1] = (struct DiagnosticsInfo)"internal\\sdk\\inc\\wil\\clouddata.h";
  v10[2] = (struct DiagnosticsInfo)"SaveAsync";
  v11 = 838;
  wil::cloud_store::RunWithTelemetry__lambda_8729c94c3f5ef7b21e3096934b361e24___(a2, v10, v5, v13);
  lambda_fc1c78cd26015f47df494afdc678e83b_::__lambda_fc1c78cd26015f47df494afdc678e83b_((wil::cloud_store *)v13);
  return a2;
}
