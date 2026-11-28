/*
 * XREFs of ??1?$scoped_lock@Vcritical_section_impl@details@pplx@@@pplx@@QEAA@XZ @ 0x1800E3F5C
 * Callers:
 *     _Concurrency::details::_Task_impl_wil::cloud_store_save_result_::_CancelAndRunContinuations_::_1_::dtor$0 @ 0x1800EAB53 (_Concurrency--details--_Task_impl_wil--cloud_store_save_result_--_CancelAndRunContinuations_--_1.c)
 *     _pplx::details::_CancellationTokenState::_DeregisterCallback_::_1_::dtor$0 @ 0x1800EB0E7 (_pplx--details--_CancellationTokenState--_DeregisterCallback_--_1_--dtor$0.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_save_result_::_FinalizeAndRunContinuations_::_1_::dtor$0 @ 0x1800EB358 (_Concurrency--details--_Task_impl_wil--cloud_store_save_result_--_FinalizeAndRunContinuations_--.c)
 *     _pplx::details::_CancellationTokenState::_RegisterCallback_::_1_::dtor$0 @ 0x1800ED1C2 (_pplx--details--_CancellationTokenState--_RegisterCallback_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_unsigned_char_::_StoreException_std::shared_ptr_Concurrency::details::_ExceptionHolder____::_1_::dtor$1 @ 0x1800FED4F (_Concurrency--task_completion_event_unsigned_char_--_StoreException_std--shared_ptr_ea_1800FED4F.c)
 *     _pplx::details::_CancellationTokenState::__CancellationTokenState_::_1_::dtor$5 @ 0x1801003A0 (_pplx--details--_CancellationTokenState--__CancellationTokenState_--_1_--dtor$5.c)
 *     _pplx::details::_CancellationTokenState::_Cancel_::_1_::dtor$1 @ 0x1801064A0 (_pplx--details--_CancellationTokenState--_Cancel_--_1_--dtor$1.c)
 *     _Concurrency::details::_Task_impl_unsigned_char_::_CancelAndRunContinuations_::_1_::dtor$0 @ 0x180106610 (_Concurrency--details--_Task_impl_unsigned_char_--_CancelAndRunContinuations_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_unsigned_char_::_CancelInternal_::_1_::dtor$1 @ 0x180106753 (_Concurrency--task_completion_event_unsigned_char_--_CancelInternal_--_1_--dtor$1.c)
 *     _Concurrency::details::_Task_impl_unsigned_char_::_FinalizeAndRunContinuations_::_1_::dtor$0 @ 0x180107B53 (_Concurrency--details--_Task_impl_unsigned_char_--_FinalizeAndRunContinuations_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_unsigned_char_::_RegisterTask_::_1_::dtor$0 @ 0x18010ABC7 (_Concurrency--task_completion_event_unsigned_char_--_RegisterTask_--_1_--dtor$0.c)
 *     _Concurrency::details::_Task_impl_base::_ScheduleContinuation_::_1_::dtor$0 @ 0x18010AEC4 (_Concurrency--details--_Task_impl_base--_ScheduleContinuation_--_1_--dtor$0.c)
 *     _Concurrency::details::_Task_impl_unsigned_char_::_TransitionedToStarted_::_1_::dtor$0 @ 0x18010B3A3 (_Concurrency--details--_Task_impl_unsigned_char_--_TransitionedToStarted_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_unsigned_char_::set_::_1_::dtor$1 @ 0x18010BAF9 (_Concurrency--task_completion_event_unsigned_char_--set_--_1_--dtor$1.c)
 *     _Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::dtor$1 @ 0x18019D208 (_Concurrency--details--_PPLTaskHandle_long_Concurrency--task_long_--_InitialTaskHandle_long__lam.c)
 *     _Concurrency::details::_Task_impl_long_::_CancelAndRunContinuations_::_1_::dtor$0 @ 0x1801A1F30 (_Concurrency--details--_Task_impl_long_--_CancelAndRunContinuations_--_1_--dtor$0.c)
 *     _Concurrency::task_long_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$5 @ 0x1801A2410 (_Concurrency--task_long_--_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb5_ea_1801A2410.c)
 *     _Concurrency::details::_PPLTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___lambda_53e19a87b892bb9f00d246cf0b834e8e__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::dtor$1 @ 0x1802160F4 (_Concurrency--details--_PPLTaskHandle_wil--cloud_store_data_Windows--Data--Input--RadialControll.c)
 *     _Concurrency::details::_PPLTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_6be080b0e395af4385c662d3983bf271__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::dtor$1 @ 0x180216244 (_Concurrency--details--_PPLTaskHandle_wil--cloud_store_data_Windows--Data--Input--R_ea_180216244.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_CancelAndRunContinuations_::_1_::dtor$0 @ 0x180219BE0 (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--Input--Radia_ea_180219BE0.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_CancelAndRunContinuations_::_1_::dtor$0 @ 0x180219D80 (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--Input--Radia_ea_180219D80.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_FinalizeAndRunContinuations_::_1_::dtor$1 @ 0x18021AD83 (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--Input--Radia_ea_18021AD83.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_FinalizeAndRunContinuations_::_1_::dtor$1 @ 0x18021AE35 (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--Input--Radia_ea_18021AE35.c)
 * Callees:
 *     <none>
 */

void __fastcall pplx::scoped_lock<pplx::details::critical_section_impl>::~scoped_lock<pplx::details::critical_section_impl>(
        LPCRITICAL_SECTION *a1)
{
  LeaveCriticalSection(*a1);
}
