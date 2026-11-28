/*
 * XREFs of ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x1803D0B14
 * Callers:
 *     ??$?0V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@@?$task@X@Concurrency@@QEAA@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@AEBVtask_options@1@@Z @ 0x1803A9AD4 (--$-0V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@@-$task@X@Concurrency@@QEAA@V_lambda_7770eaa4db.c)
 *     ?_RunContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x1803D094C (-_RunContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     Custom::_RunChoreBridge @ 0x1803D08F0 (Custom--_RunChoreBridge.c)
 */

__int64 __fastcall Concurrency::details::_Task_impl_base::_ScheduleTask(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  try
  {
    if ( a3 == -1 )
      result = Custom::_RunChoreBridge(a2);
    else
      result = (***(__int64 (__fastcall ****)(_QWORD, __int64 (__fastcall *)(__int64), __int64))(a1 + 144))(
                 *(_QWORD *)(a1 + 144),
                 Custom::_RunChoreBridge,
                 a2);
  }
  catch ( pplx::task_canceled )
  {
    return result;
  }
  catch ( pplx::details::_Interruption_exception )
  {
    return result;
  }
  catch ( ... )
  {
  }
  return result;
}
