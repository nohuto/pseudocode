/*
 * XREFs of ?_GetScheduler@_TaskCollectionImpl@Custom@@QEBA?AUscheduler_ptr@Concurrency@@XZ @ 0x180107DA4
 * Callers:
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_29acf63ccb9c30523f709ffe84d4e4e0___ @ 0x1800D51CC (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_29ac.c)
 *     Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x1800FDF60 (Concurrency--task_void_--task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___.c)
 *     Concurrency::task_void_::task_void___lambda_28234a5da7300f4b318342b252b5c4b8___ @ 0x1800FE06C (Concurrency--task_void_--task_void___lambda_28234a5da7300f4b318342b252b5c4b8___.c)
 *     Concurrency::task_void_::task_void___lambda_67376dacdcbc8defca871dffbe4ae28f___ @ 0x1800FE178 (Concurrency--task_void_--task_void___lambda_67376dacdcbc8defca871dffbe4ae28f___.c)
 *     Concurrency::task_void_::task_void___lambda_96846a4bf9c728d8ac8fb2f96a38676f___ @ 0x1800FE284 (Concurrency--task_void_--task_void___lambda_96846a4bf9c728d8ac8fb2f96a38676f___.c)
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x1800FE390 (--$-0V-$task_completion_event@E@Concurrency@@@-$task@E@Concurrency@@QEAA@V-$task_completion_even.c)
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ @ 0x180107DD8 (-_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA-AUscheduler_ptr@3@XZ.c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x18010A63C (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 *     Concurrency::task_long_::task_long___lambda_48496eead70a3eb5395908cb55dea07d___ @ 0x18019C5EC (Concurrency--task_long_--task_long___lambda_48496eead70a3eb5395908cb55dea07d___.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_0e7e258dc9a7325498881c2ba1512d20___ @ 0x1801F37F4 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_0e7e.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_2757cb3b9caeeea3ce18846004c5b753___ @ 0x1801F3958 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_2757.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____lambda_53e19a87b892bb9f00d246cf0b834e8e___ @ 0x1801F3ACC (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--task_.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_6be080b0e395af4385c662d3983bf271___ @ 0x1801F3C54 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_1801F3C54.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___lambda_eee2c6c77ed3ba2891a71106d787637e___ @ 0x18020FC10 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--_Then.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_0c6c34b0b714905d7e39aa6fc61b6fac___ @ 0x18020FF24 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_18020FF24.c)
 * Callees:
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800E214C (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall Custom::_TaskCollectionImpl::_GetScheduler(__int64 *a1, _QWORD *a2)
{
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(a2, a1);
  a2[2] = a1[2];
  return a2;
}
