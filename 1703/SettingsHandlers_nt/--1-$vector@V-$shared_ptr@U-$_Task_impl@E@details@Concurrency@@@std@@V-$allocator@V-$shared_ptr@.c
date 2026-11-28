/*
 * XREFs of ??1?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAA@XZ @ 0x180100034
 * Callers:
 *     _Concurrency::task_completion_event_unsigned_char_::_CancelInternal_::_1_::dtor$0 @ 0x180106747 (_Concurrency--task_completion_event_unsigned_char_--_CancelInternal_--_1_--dtor$0.c)
 *     _std::_Ref_count_obj_Concurrency::details::_Task_completion_event_impl_unsigned_char___::_Destroy_::_1_::dtor$0 @ 0x1801076D9 (_std--_Ref_count_obj_Concurrency--details--_Task_completion_event_impl_unsigned_char___--_Destro.c)
 *     _Concurrency::task_completion_event_unsigned_char_::set_::_1_::dtor$0 @ 0x18010BAED (_Concurrency--task_completion_event_unsigned_char_--set_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::~vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>()
{
  return std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Tidy();
}
