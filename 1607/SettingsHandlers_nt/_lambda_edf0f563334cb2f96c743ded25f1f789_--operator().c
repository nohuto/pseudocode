/*
 * XREFs of _lambda_edf0f563334cb2f96c743ded25f1f789_::operator() @ 0x1802691FC
 * Callers:
 *     ??$_ApplyX@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@?$_Callable_obj@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@$0A@@std@@QEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XZ @ 0x18025A930 (--$_ApplyX@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@-$_Call.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800BA854 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??$load_with_id@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@AEAVLoad@cloud_store_telemetry@details@1@@Z @ 0x18025EE28 (--$load_with_id@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cl.c)
 *     ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x1802660C0 (--0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18026AF9C (-ContinueOnCurrentThread@-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_edf0f563334cb2f96c743ded25f1f789_::operator()(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rbp
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  void *v11[13]; // [rsp+40h] [rbp-68h] BYREF
  char v12; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v13; // [rsp+B8h] [rbp+10h]

  v13 = a2;
  v4 = 0LL;
  v5 = a1 + 40;
  wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 40),
    (wil::ActivityThreadWatcher *)v11);
  wil::details::runtime_init_wrapper::runtime_init_wrapper((__int64)&v12);
  v6 = *(__int64 **)(a1 + 16);
  if ( v6 )
    v4 = *v6;
  wil::cloud_store::load_with_id<Windows::Data::Input::RadialControllerSettingsCache>(
    a1,
    a2,
    v4,
    *(_DWORD *)(a1 + 32),
    v5);
  RoUninitialize(v8, v7, v9);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v11);
  return a2;
}
