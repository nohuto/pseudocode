/*
 * XREFs of ??$load_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1801D034C
 * Callers:
 *     ?BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801D4AA8 (-BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAA.c)
 * Callees:
 *     wil::cloud_store::RunWithTelemetry__lambda_5339fdc0eb1d67c84cd37d3e9a5fd217___ @ 0x18002D480 (wil--cloud_store--RunWithTelemetry__lambda_5339fdc0eb1d67c84cd37d3e9a5fd217___.c)
 *     _lambda_fc1c78cd26015f47df494afdc678e83b_::__lambda_fc1c78cd26015f47df494afdc678e83b_ @ 0x18002D854 (_lambda_fc1c78cd26015f47df494afdc678e83b_--__lambda_fc1c78cd26015f47df494afdc678e83b_.c)
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x1800C9424 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::cloud_store::load_async_internal<Windows::Data::Input::RadialControllerSettingsCache>(
        struct wil::cloud_store *a1,
        _QWORD *a2)
{
  __int64 v3; // r8
  _QWORD v5[2]; // [rsp+28h] [rbp-19h] BYREF
  struct DiagnosticsInfo v6[3]; // [rsp+38h] [rbp-9h] BYREF
  __int16 v7; // [rsp+50h] [rbp+Fh]
  _BYTE v8[40]; // [rsp+58h] [rbp+17h] BYREF
  int *v9; // [rsp+80h] [rbp+3Fh]
  _QWORD *v10; // [rsp+88h] [rbp+47h]
  struct DiagnosticsInfo retaddr; // [rsp+A0h] [rbp+5Fh]
  int v12; // [rsp+B8h] [rbp+77h] BYREF

  v5[1] = -2LL;
  v5[0] = 0LL;
  v12 = 2;
  wil::cloud_store::cloud_store((wil::cloud_store *)v8, a1);
  v9 = &v12;
  v10 = v5;
  v6[0] = retaddr;
  v6[1] = (struct DiagnosticsInfo)"internal\\sdk\\inc\\wil\\clouddata.h";
  v6[2] = (struct DiagnosticsInfo)"LoadAsync";
  v7 = 796;
  wil::cloud_store::RunWithTelemetry__lambda_5339fdc0eb1d67c84cd37d3e9a5fd217___(a2, v6, v3, (__int64)v8);
  lambda_fc1c78cd26015f47df494afdc678e83b_::__lambda_fc1c78cd26015f47df494afdc678e83b_((wil::cloud_store *)v8);
  return a2;
}
