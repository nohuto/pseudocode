/*
 * XREFs of ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x1801222A0
 * Callers:
 *     ??$?0V_lambda_5dfba951225f443a77ed674579a0d9e7_@@@?$task@X@Concurrency@@QEAA@V_lambda_5dfba951225f443a77ed674579a0d9e7_@@AEBVtask_options@1@@Z @ 0x18010E4EC (--$-0V_lambda_5dfba951225f443a77ed674579a0d9e7_@@@-$task@X@Concurrency@@QEAA@V_lambda_5dfba95122.c)
 *     ??$?0V_lambda_a08bc5c1eda597c32490406a64608d11_@@@?$task@X@Concurrency@@QEAA@V_lambda_a08bc5c1eda597c32490406a64608d11_@@AEBVtask_options@1@@Z @ 0x18010E600 (--$-0V_lambda_a08bc5c1eda597c32490406a64608d11_@@@-$task@X@Concurrency@@QEAA@V_lambda_a08bc5c1ed.c)
 *     ??$?0V_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@@?$task@X@Concurrency@@QEAA@V_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@AEBVtask_options@1@@Z @ 0x18010E714 (--$-0V_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@@-$task@X@Concurrency@@QEAA@V_lambda_a82e98e233.c)
 *     ??$?0V_lambda_c062d5eeed8dae0dba76749090d6f12c_@@@?$task@X@Concurrency@@QEAA@V_lambda_c062d5eeed8dae0dba76749090d6f12c_@@AEBVtask_options@1@@Z @ 0x18010E828 (--$-0V_lambda_c062d5eeed8dae0dba76749090d6f12c_@@@-$task@X@Concurrency@@QEAA@V_lambda_c062d5eeed.c)
 *     ??$?0V_lambda_d732f96aa91a397a276e16d711202c5f_@@@?$task@X@Concurrency@@QEAA@V_lambda_d732f96aa91a397a276e16d711202c5f_@@AEBVtask_options@1@@Z @ 0x18010E93C (--$-0V_lambda_d732f96aa91a397a276e16d711202c5f_@@@-$task@X@Concurrency@@QEAA@V_lambda_d732f96aa9.c)
 *     ?_RunContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x180121F2C (-_RunContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@.c)
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x18012204C (-_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase.c)
 *     ??$?0V_lambda_6443db940031a6dcd2367cfa638f1713_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_6443db940031a6dcd2367cfa638f1713_@@AEBVtask_options@1@@Z @ 0x18024504C (--$-0V_lambda_6443db940031a6dcd2367cfa638f1713_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??$?0V_lambda_a5444def3f71658a4479e82f298a149f_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_a5444def3f71658a4479e82f298a149f_@@AEBVtask_options@1@@Z @ 0x1802451B8 (--$-0V_lambda_a5444def3f71658a4479e82f298a149f_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??$_TaskInitWithFunctor@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_bcfc7e966661cc53cba1c728cadb07fa_@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@AEAAXAEBV_lambda_bcfc7e966661cc53cba1c728cadb07fa_@@@Z @ 0x18025CD1C (--$_TaskInitWithFunctor@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@.c)
 *     ??$_TaskInitWithFunctor@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@AEAAXAEBV_lambda_edf0f563334cb2f96c743ded25f1f789_@@@Z @ 0x18025CDB8 (--$_TaskInitWithFunctor@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     Custom::_RunChoreBridge @ 0x180121EE0 (Custom--_RunChoreBridge.c)
 */

void __fastcall Concurrency::details::_Task_impl_base::_ScheduleTask(__int64 a1, __int64 a2, int a3)
{
  try
  {
    if ( a3 == -1 )
      Custom::_RunChoreBridge(a2);
    else
      (***(void (__fastcall ****)(_QWORD, void (__fastcall *)(__int64), __int64))(a1 + 144))(
        *(_QWORD *)(a1 + 144),
        Custom::_RunChoreBridge,
        a2);
  }
  catch ( pplx::task_canceled )
  {
    return;
  }
  catch ( pplx::details::_Interruption_exception )
  {
    return;
  }
  catch ( ... )
  {
  }
}
