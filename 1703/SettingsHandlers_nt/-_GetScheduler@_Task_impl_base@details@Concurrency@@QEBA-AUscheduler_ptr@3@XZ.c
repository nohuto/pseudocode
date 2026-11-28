/*
 * XREFs of ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ @ 0x180107DD8
 * Callers:
 *     Concurrency::task_unsigned_char_::_Then__lambda_46bcd20538be875b834c828d87b6132d___ @ 0x1800FED5C (Concurrency--task_unsigned_char_--_Then__lambda_46bcd20538be875b834c828d87b6132d___.c)
 *     Concurrency::task_void_::_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075___ @ 0x1800FEDEC (Concurrency--task_void_--_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075___.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___lambda_eee2c6c77ed3ba2891a71106d787637e___ @ 0x18020FC10 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--_Then.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_0c6c34b0b714905d7e39aa6fc61b6fac___ @ 0x18020FF24 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_18020FF24.c)
 * Callees:
 *     ?_GetScheduler@_TaskCollectionImpl@Custom@@QEBA?AUscheduler_ptr@Concurrency@@XZ @ 0x180107DA4 (-_GetScheduler@_TaskCollectionImpl@Custom@@QEBA-AUscheduler_ptr@Concurrency@@XZ.c)
 */

_QWORD *__fastcall Concurrency::details::_Task_impl_base::_GetScheduler(__int64 a1, _QWORD *a2)
{
  Custom::_TaskCollectionImpl::_GetScheduler((__int64 *)(a1 + 128), a2);
  return a2;
}
