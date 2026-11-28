/*
 * XREFs of ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x1803D40A4
 * Callers:
 *     ??$?0V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@@?$task@X@Concurrency@@QEAA@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@AEBVtask_options@1@@Z @ 0x1803A9AD4 (--$-0V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@@-$task@X@Concurrency@@QEAA@V_lambda_7770eaa4db.c)
 * Callees:
 *     ??0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z @ 0x1803C0754 (--0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z.c)
 */

Concurrency::scheduler_ptr *__fastcall Concurrency::task_options::get_scheduler(
        const struct Concurrency::scheduler_ptr *a1,
        Concurrency::scheduler_ptr *a2)
{
  Concurrency::scheduler_ptr::scheduler_ptr(a2, a1);
  return a2;
}
