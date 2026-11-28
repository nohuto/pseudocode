/*
 * XREFs of ??0task_options@Concurrency@@QEAA@XZ @ 0x1800C963C
 * Callers:
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_26216c96e6fb4d30fb51c21f81bf4f38___ @ 0x1800C5B5C (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_2621.c)
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x18012E578 (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     _lambda_919f59b256704fc8e57b99ae4b0a9e78_::operator() @ 0x180172DFC (_lambda_919f59b256704fc8e57b99ae4b0a9e78_--operator().c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____lambda_53e19a87b892bb9f00d246cf0b834e8e___ @ 0x1801C70A4 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--task_.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_6be080b0e395af4385c662d3983bf271___ @ 0x1801C7240 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettingsCache___--.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_850582288c0f075ad29f2bb3b211f2da___ @ 0x1801C73DC (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_8505.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_d5c61f338ed90b8f1c81a470ba1e7c85___ @ 0x1801C7560 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_d5c6.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::then__lambda_0c6c34b0b714905d7e39aa6fc61b6fac___ @ 0x1801D0ED8 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_1801D0ED8.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_eee2c6c77ed3ba2891a71106d787637e___ @ 0x1801D0F88 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--then_.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x1801365B8 (-get_ambient_scheduler@pplx@@YA-AV-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ.c)
 */

Concurrency::task_options *__fastcall Concurrency::task_options::task_options(Concurrency::task_options *this)
{
  Concurrency::task_options *ambient_scheduler; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  std::_Ref_count_base *v5; // rcx
  Concurrency::task_options *result; // rax
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  ambient_scheduler = (Concurrency::task_options *)pplx::get_ambient_scheduler(v7);
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  if ( this != ambient_scheduler )
  {
    v3 = *((_QWORD *)this + 1);
    *((_QWORD *)this + 1) = *((_QWORD *)ambient_scheduler + 1);
    *((_QWORD *)ambient_scheduler + 1) = v3;
    v4 = *(_QWORD *)this;
    *(_QWORD *)this = *(_QWORD *)ambient_scheduler;
    *(_QWORD *)ambient_scheduler = v4;
  }
  *((_QWORD *)this + 2) = *(_QWORD *)this;
  v5 = (std::_Ref_count_base *)*((_QWORD *)ambient_scheduler + 1);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  *((_QWORD *)this + 3) = 0LL;
  result = this;
  *(_WORD *)((char *)this + 33) = 0;
  return result;
}
