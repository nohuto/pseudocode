/*
 * XREFs of ??$?0U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U_Task_impl_base@details@Concurrency@@@std@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@1@PEAPEAX@Z @ 0x18010663C
 * Callers:
 *     ?_GetTaskImplBase@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBA?AV?$shared_ptr@U_Task_impl_base@details@Concurrency@@@std@@XZ @ 0x180112C40 (-_GetTaskImplBase@-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe.c)
 * Callees:
 *     ?_Reset@?$_Ptr_base@U_Task_impl_base@details@Concurrency@@@std@@QEAAXPEAU_Task_impl_base@details@Concurrency@@PEAV_Ref_count_base@2@@Z @ 0x1801154D8 (-_Reset@-$_Ptr_base@U_Task_impl_base@details@Concurrency@@@std@@QEAAXPEAU_Task_impl_base@details.c)
 */

_QWORD *__fastcall std::shared_ptr<Concurrency::details::_Task_impl_base>::shared_ptr<Concurrency::details::_Task_impl_base>(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Concurrency::details::_Task_impl_base>::_Reset(a1, *a2, a2[1]);
  return a1;
}
