/*
 * XREFs of ??1?$scoped_lock@Vcritical_section_impl@details@pplx@@@pplx@@QEAA@XZ @ 0x180108C28
 * Callers:
 *     _Concurrency::task_completion_event_unsigned_char_::_StoreException_std::shared_ptr_Concurrency::details::_ExceptionHolder____::_1_::dtor$1 @ 0x180107687 (_Concurrency--task_completion_event_unsigned_char_--_StoreException_std--shared_ptr_ea_180107687.c)
 *     _pplx::details::_CancellationTokenState::__CancellationTokenState_::_1_::dtor$5 @ 0x180108F0C (_pplx--details--_CancellationTokenState--__CancellationTokenState_--_1_--dtor$5.c)
 *     _pplx::details::_CancellationTokenState::_Cancel_::_1_::dtor$1 @ 0x18011056D (_pplx--details--_CancellationTokenState--_Cancel_--_1_--dtor$1.c)
 *     _Concurrency::details::_Task_impl_unsigned_char_::_CancelAndRunContinuations_::_1_::dtor$0 @ 0x180110706 (_Concurrency--details--_Task_impl_unsigned_char_--_CancelAndRunContinuations_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_unsigned_char_::_CancelInternal_::_1_::dtor$1 @ 0x180110867 (_Concurrency--task_completion_event_unsigned_char_--_CancelInternal_--_1_--dtor$1.c)
 *     _pplx::details::_CancellationTokenState::_DeregisterCallback_::_1_::dtor$0 @ 0x1801121A5 (_pplx--details--_CancellationTokenState--_DeregisterCallback_--_1_--dtor$0.c)
 *     _Concurrency::details::_Task_impl_unsigned_char_::_FinalizeAndRunContinuations_::_1_::dtor$0 @ 0x18011268B (_Concurrency--details--_Task_impl_unsigned_char_--_FinalizeAndRunContinuations_--_1_--dtor$0.c)
 *     _pplx::details::_CancellationTokenState::_RegisterCallback_::_1_::dtor$0 @ 0x180115236 (_pplx--details--_CancellationTokenState--_RegisterCallback_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_unsigned_char_::_RegisterTask_::_1_::dtor$0 @ 0x1801152F1 (_Concurrency--task_completion_event_unsigned_char_--_RegisterTask_--_1_--dtor$0.c)
 *     _Concurrency::details::_Task_impl_base::_ScheduleContinuation_::_1_::dtor$0 @ 0x180115930 (_Concurrency--details--_Task_impl_base--_ScheduleContinuation_--_1_--dtor$0.c)
 *     _Concurrency::details::_Task_impl_unsigned_char_::_TransitionedToStarted_::_1_::dtor$0 @ 0x180116253 (_Concurrency--details--_Task_impl_unsigned_char_--_TransitionedToStarted_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_unsigned_char_::set_::_1_::dtor$1 @ 0x18011682D (_Concurrency--task_completion_event_unsigned_char_--set_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall pplx::scoped_lock<pplx::details::critical_section_impl>::~scoped_lock<pplx::details::critical_section_impl>(
        LPCRITICAL_SECTION *a1)
{
  LeaveCriticalSection(*a1);
}
