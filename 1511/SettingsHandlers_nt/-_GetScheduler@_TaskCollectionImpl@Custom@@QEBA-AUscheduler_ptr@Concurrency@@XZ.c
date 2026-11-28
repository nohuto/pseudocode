/*
 * XREFs of ?_GetScheduler@_TaskCollectionImpl@Custom@@QEBA?AUscheduler_ptr@Concurrency@@XZ @ 0x180112BF0
 * Callers:
 *     ??$?0V_lambda_5324368cecc1700bf09dd4af1be54a48_@@@?$task@X@Concurrency@@QEAA@V_lambda_5324368cecc1700bf09dd4af1be54a48_@@AEBVtask_options@1@@Z @ 0x18010666C (--$-0V_lambda_5324368cecc1700bf09dd4af1be54a48_@@@-$task@X@Concurrency@@QEAA@V_lambda_5324368cec.c)
 *     ??$?0V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@@?$task@X@Concurrency@@QEAA@V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@AEBVtask_options@1@@Z @ 0x180106780 (--$-0V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@@-$task@X@Concurrency@@QEAA@V_lambda_79970520d6.c)
 *     ??$?0V_lambda_93c01105bf8db68b510a265c81b79ad7_@@@?$task@X@Concurrency@@QEAA@V_lambda_93c01105bf8db68b510a265c81b79ad7_@@AEBVtask_options@1@@Z @ 0x180106894 (--$-0V_lambda_93c01105bf8db68b510a265c81b79ad7_@@@-$task@X@Concurrency@@QEAA@V_lambda_93c01105bf.c)
 *     ??$?0V_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@@?$task@X@Concurrency@@QEAA@V_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@AEBVtask_options@1@@Z @ 0x1801069A8 (--$-0V_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@@-$task@X@Concurrency@@QEAA@V_lambda_bc8f703ca2.c)
 *     ??$?0V_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@@?$task@X@Concurrency@@QEAA@V_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@AEBVtask_options@1@@Z @ 0x180106ABC (--$-0V_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@@-$task@X@Concurrency@@QEAA@V_lambda_c7d8a374e1.c)
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x180106BD0 (--$-0V-$task_completion_event@E@Concurrency@@@-$task@E@Concurrency@@QEAA@V-$task_completion_even.c)
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ @ 0x180112C14 (-_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA-AUscheduler_ptr@3@XZ.c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@1@Z @ 0x180114B80 (-_Perform@-$_WhenAllImpl@XV-$_Array_iterator@V-$task@X@Concurrency@@$04@std@@@details@Concurrenc.c)
 * Callees:
 *     ??0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z @ 0x1801088A4 (--0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z.c)
 */

Concurrency::scheduler_ptr *__fastcall Custom::_TaskCollectionImpl::_GetScheduler(
        const struct Concurrency::scheduler_ptr *a1,
        Concurrency::scheduler_ptr *a2)
{
  Concurrency::scheduler_ptr::scheduler_ptr(a2, a1);
  return a2;
}
