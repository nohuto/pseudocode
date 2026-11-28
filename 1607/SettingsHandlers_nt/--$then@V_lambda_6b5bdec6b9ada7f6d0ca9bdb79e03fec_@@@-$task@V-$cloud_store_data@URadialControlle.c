/*
 * XREFs of ??$then@V_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@@Z @ 0x180261A38
 * Callers:
 *     ?OnSingletonInit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x18026C9A0 (-OnSingletonInit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x180110B04 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x180111514 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ??$_ThenImpl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@AEBVtask_options@1@@Z @ 0x18025CE54 (--$_ThenImpl@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_6b.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::then<_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_>(
        __int64 *a1,
        __int64 a2,
        int a3)
{
  Concurrency::task_options *v6; // rax
  _BYTE v8[48]; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v6 = Concurrency::task_options::task_options((Concurrency::task_options *)v8);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_ThenImpl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_>(
    a1,
    a2,
    a3,
    v6);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v8);
  *(_QWORD *)(*(_QWORD *)a2 + 152LL) = retaddr;
  return a2;
}
