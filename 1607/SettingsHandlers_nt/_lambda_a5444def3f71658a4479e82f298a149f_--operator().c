/*
 * XREFs of _lambda_a5444def3f71658a4479e82f298a149f_::operator() @ 0x18026906C
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_a5444def3f71658a4479e82f298a149f_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAA?AVcloud_store_save_result@wil@@XZ @ 0x180270E10 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_a5444def3f71658a4479e82f298a149f_@@$0A@@std@@V-.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800BA854 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??$save_with_id@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUHSTRING__@@AEAVSave@cloud_store_telemetry@details@1@@Z @ 0x180261338 (--$save_with_id@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVclou.c)
 *     ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x1802660C0 (--0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18026AF9C (-ContinueOnCurrentThread@-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_a5444def3f71658a4479e82f298a149f_::operator()(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 *v5; // rax
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  void *v11[10]; // [rsp+40h] [rbp-58h] BYREF
  char v12; // [rsp+A0h] [rbp+8h] BYREF

  v4 = a1 + 72;
  wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 72),
    (wil::ActivityThreadWatcher *)v11);
  wil::details::runtime_init_wrapper::runtime_init_wrapper((__int64)&v12);
  v5 = *(__int64 **)(a1 + 16);
  v6 = 0LL;
  if ( v5 )
    v6 = *v5;
  wil::cloud_store::save_with_id<Windows::Data::Input::RadialControllerSettingsCache>(a1, a2, a1 + 32, v6, v4);
  RoUninitialize(v8, v7, v9);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v11);
  return a2;
}
