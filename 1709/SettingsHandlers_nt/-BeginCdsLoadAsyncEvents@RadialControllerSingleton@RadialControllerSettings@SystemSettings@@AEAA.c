/*
 * XREFs of ?BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801D4AA8
 * Callers:
 *     ?OnSingletonInit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x1801D5F80 (-OnSingletonInit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$load_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1801D02A0 (--$load_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$.c)
 *     ??$load_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1801D034C (--$load_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::then__lambda_0c6c34b0b714905d7e39aa6fc61b6fac___ @ 0x1801D0ED8 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_1801D0ED8.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_eee2c6c77ed3ba2891a71106d787637e___ @ 0x1801D0F88 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--then_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::BeginCdsLoadAsyncEvents(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  __int64 v2; // rdx
  struct wil::cloud_store *v4; // rdi
  __int64 v5; // [rsp+28h] [rbp-28h] BYREF
  std::_Ref_count_base *v6; // [rsp+30h] [rbp-20h]
  _BYTE v7[8]; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v8; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v10; // [rsp+60h] [rbp+10h] BYREF

  if ( (unsigned __int64)(*((_QWORD *)this + 21) - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v2 = 174LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
  if ( (unsigned __int64)(*((_QWORD *)this + 22) - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v2 = 175LL;
    goto LABEL_3;
  }
  v4 = (SystemSettings::RadialControllerSettings::RadialControllerSingleton *)((char *)this + 368);
  wil::cloud_store::load_async_internal<Windows::Data::Input::RadialControllerSettings>(
    (SystemSettings::RadialControllerSettings::RadialControllerSingleton *)((char *)this + 368),
    &v5);
  v10 = this;
  Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_eee2c6c77ed3ba2891a71106d787637e___(
    &v5,
    (__int64)v7,
    (int)&v10);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  wil::cloud_store::load_async_internal<Windows::Data::Input::RadialControllerSettingsCache>(v4, &v5);
  v10 = this;
  Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::then__lambda_0c6c34b0b714905d7e39aa6fc61b6fac___(
    &v5,
    (__int64)v7,
    (int)&v10);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return 0LL;
}
