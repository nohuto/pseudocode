/*
 * XREFs of ??1?$scoped_lock@Vcritical_section_impl@details@pplx@@@pplx@@QEAA@XZ @ 0x180110F8C
 * Callers:
 *     _Concurrency::task_completion_event_unsigned_char_::_StoreException_std::shared_ptr_Concurrency::details::_ExceptionHolder____::_1_::dtor$1 @ 0x18010F73F (_Concurrency--task_completion_event_unsigned_char_--_StoreException_std--shared_ptr_ea_18010F73F.c)
 *     _pplx::details::_CancellationTokenState::__CancellationTokenState_::_1_::dtor$5 @ 0x180111364 (_pplx--details--_CancellationTokenState--__CancellationTokenState_--_1_--dtor$5.c)
 *     _pplx::details::_CancellationTokenState::_Cancel_::_1_::dtor$1 @ 0x18011C26D (_pplx--details--_CancellationTokenState--_Cancel_--_1_--dtor$1.c)
 *     _Concurrency::details::_Task_impl_unsigned_char_::_CancelAndRunContinuations_::_1_::dtor$0 @ 0x18011C3DA (_Concurrency--details--_Task_impl_unsigned_char_--_CancelAndRunContinuations_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_unsigned_char_::_CancelInternal_::_1_::dtor$1 @ 0x18011C528 (_Concurrency--task_completion_event_unsigned_char_--_CancelInternal_--_1_--dtor$1.c)
 *     _pplx::details::_CancellationTokenState::_DeregisterCallback_::_1_::dtor$0 @ 0x18011DF3F (_pplx--details--_CancellationTokenState--_DeregisterCallback_--_1_--dtor$0.c)
 *     _Concurrency::details::_Task_impl_unsigned_char_::_FinalizeAndRunContinuations_::_1_::dtor$0 @ 0x18011E5DF (_Concurrency--details--_Task_impl_unsigned_char_--_FinalizeAndRunContinuations_--_1_--dtor$0.c)
 *     _pplx::details::_CancellationTokenState::_RegisterCallback_::_1_::dtor$0 @ 0x180121B66 (_pplx--details--_CancellationTokenState--_RegisterCallback_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_unsigned_char_::_RegisterTask_::_1_::dtor$0 @ 0x180121C13 (_Concurrency--task_completion_event_unsigned_char_--_RegisterTask_--_1_--dtor$0.c)
 *     _Concurrency::details::_Task_impl_base::_ScheduleContinuation_::_1_::dtor$0 @ 0x1801221C0 (_Concurrency--details--_Task_impl_base--_ScheduleContinuation_--_1_--dtor$0.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_save_result_::_TransitionedToStarted_::_1_::dtor$0 @ 0x180123267 (_Concurrency--details--_Task_impl_wil--cloud_store_save_result_--_TransitionedToStarted_--_1_--d.c)
 *     _Concurrency::task_completion_event_unsigned_char_::set_::_1_::dtor$1 @ 0x18012397D (_Concurrency--task_completion_event_unsigned_char_--set_--_1_--dtor$1.c)
 *     _Concurrency::details::_PPLTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___lambda_bcfc7e966661cc53cba1c728cadb07fa__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::dtor$1 @ 0x1802695E0 (_Concurrency--details--_PPLTaskHandle_wil--cloud_store_data_Windows--Data--Input--RadialControll.c)
 *     _Concurrency::details::_PPLTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_edf0f563334cb2f96c743ded25f1f789__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::dtor$1 @ 0x180269734 (_Concurrency--details--_PPLTaskHandle_wil--cloud_store_data_Windows--Data--Input--R_ea_180269734.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_CancelAndRunContinuations_::_1_::dtor$0 @ 0x18026FC17 (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--Input--Radia_ea_18026FC17.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_CancelAndRunContinuations_::_1_::dtor$0 @ 0x18026FDB7 (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--Input--Radia_ea_18026FDB7.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_save_result_::_CancelAndRunContinuations_::_1_::dtor$0 @ 0x18026FF57 (_Concurrency--details--_Task_impl_wil--cloud_store_save_result_--_CancelAndRunContinuations_--_1.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_save_result_::_FinalizeAndRunContinuations_::_1_::dtor$0 @ 0x1802711C0 (_Concurrency--details--_Task_impl_wil--cloud_store_save_result_--_FinalizeAndRunContinuations_--.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___lambda_bcfc7e966661cc53cba1c728cadb07fa__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$7 @ 0x180271DCA (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_180271DCA.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_edf0f563334cb2f96c743ded25f1f789__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$7 @ 0x180271F5A (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_180271F5A.c)
 * Callees:
 *     <none>
 */

void __fastcall pplx::scoped_lock<pplx::details::critical_section_impl>::~scoped_lock<pplx::details::critical_section_impl>(
        LPCRITICAL_SECTION *a1)
{
  LeaveCriticalSection(*a1);
}
