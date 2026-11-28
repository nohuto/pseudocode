/*
 * XREFs of ?OnSingletonInit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x18026C9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18023ED50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$load_async@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@@Z @ 0x18025EB08 (--$load_async@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QEAA-AV-$task@V-$c.c)
 *     ??$load_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@@Z @ 0x18025EB2C (--$load_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@QEAA-AV-$task.c)
 *     ??$then@V_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@@Z @ 0x180261A38 (--$then@V_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@@-$task@V-$cloud_store_data@URadialControlle.c)
 *     ??$then@V_lambda_d75968891d6bb824fb99b3045141ba9f_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_d75968891d6bb824fb99b3045141ba9f_@@@Z @ 0x180261AEC (--$then@V_lambda_d75968891d6bb824fb99b3045141ba9f_@@@-$task@V-$cloud_store_data@URadialControlle.c)
 *     ?_Delete@?$unique_ptr@VApplicationHelpers@RadialControllerSettings@SystemSettings@@U?$default_delete@VApplicationHelpers@RadialControllerSettings@SystemSettings@@@std@@@std@@AEAAXXZ @ 0x180270BF8 (-_Delete@-$unique_ptr@VApplicationHelpers@RadialControllerSettings@SystemSettings@@U-$default_de.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::OnSingletonInit(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx
  __int64 *v5; // rax
  __int64 *v6; // rax
  int v7; // [rsp+28h] [rbp-28h] BYREF
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-20h]
  int v9; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v10; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v12; // [rsp+60h] [rbp+10h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0x41u,
    "OnSingletonInit",
    -2LL);
  v2 = (_QWORD *)((char *)this + 392);
  if ( *((_QWORD *)this + 49) )
    goto LABEL_9;
  v3 = operator new(0x10uLL);
  if ( v3 )
  {
    *v3 = 0LL;
    v3[1] = 0LL;
    *v3 = 0LL;
    v3[1] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 != (_QWORD *)*v2 )
  {
    std::unique_ptr<SystemSettings::RadialControllerSettings::ApplicationHelpers>::_Delete((char *)this + 392);
    *v2 = v3;
  }
  if ( *v2 )
  {
LABEL_9:
    v5 = (__int64 *)wil::cloud_store::load_async<Windows::Data::Input::RadialControllerSettings>(
                      (__int64)this + 352,
                      (__int64)&v9);
    v12 = this;
    Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::then<_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_>(
      v5,
      (__int64)&v7,
      (int)&v12);
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    v6 = (__int64 *)wil::cloud_store::load_async<Windows::Data::Input::RadialControllerSettingsCache>(
                      (__int64)this + 352,
                      (__int64)&v7);
    v12 = this;
    Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::then<_lambda_d75968891d6bb824fb99b3045141ba9f_>(
      v6,
      (__int64)&v9,
      (int)&v12);
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
