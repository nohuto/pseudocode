/*
 * XREFs of ??0task_options@Concurrency@@QEAA@XZ @ 0x1800E3188
 * Callers:
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_29acf63ccb9c30523f709ffe84d4e4e0___ @ 0x1800D51CC (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_29ac.c)
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x180102070 (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     _lambda_919f59b256704fc8e57b99ae4b0a9e78_::operator() @ 0x18019CFFC (_lambda_919f59b256704fc8e57b99ae4b0a9e78_--operator().c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_0e7e258dc9a7325498881c2ba1512d20___ @ 0x1801F37F4 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_0e7e.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_2757cb3b9caeeea3ce18846004c5b753___ @ 0x1801F3958 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_2757.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____lambda_53e19a87b892bb9f00d246cf0b834e8e___ @ 0x1801F3ACC (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--task_.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_6be080b0e395af4385c662d3983bf271___ @ 0x1801F3C54 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_1801F3C54.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::then__lambda_0c6c34b0b714905d7e39aa6fc61b6fac___ @ 0x180212280 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_180212280.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_eee2c6c77ed3ba2891a71106d787637e___ @ 0x180212330 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--then_.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x18010B4D8 (-get_ambient_scheduler@pplx@@YA-AV-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ.c)
 */

Concurrency::task_options *__fastcall Concurrency::task_options::task_options(Concurrency::task_options *this)
{
  Concurrency::task_options *ambient_scheduler; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  std::_Ref_count_base *v5; // rcx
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
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>((_QWORD *)this + 3);
  *(_WORD *)((char *)this + 33) = 0;
  return this;
}
