/*
 * XREFs of ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ @ 0x18011EDA0
 * Callers:
 *     ??$_Then@V_lambda_027b24fdc917679ec1076693e33759e9_@@@?$task@X@Concurrency@@QEBA?AV01@AEBV_lambda_027b24fdc917679ec1076693e33759e9_@@PEAV_CancellationTokenState@details@pplx@@_NW4_TaskInliningMode@Custom@@@Z @ 0x18010F754 (--$_Then@V_lambda_027b24fdc917679ec1076693e33759e9_@@@-$task@X@Concurrency@@QEBA-AV01@AEBV_lambd.c)
 *     ??$_Then@V_lambda_739eae557e2324c40462b859e1cb0ac9_@@@?$task@E@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_739eae557e2324c40462b859e1cb0ac9_@@PEAV_CancellationTokenState@details@pplx@@_NW4_TaskInliningMode@Custom@@@Z @ 0x18010F7F4 (--$_Then@V_lambda_739eae557e2324c40462b859e1cb0ac9_@@@-$task@E@Concurrency@@QEBA-AV-$task@X@1@AE.c)
 *     ??$_ThenImpl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@AEBVtask_options@1@@Z @ 0x18025CE54 (--$_ThenImpl@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_6b.c)
 *     ??$_ThenImpl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lambda_d75968891d6bb824fb99b3045141ba9f_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_d75968891d6bb824fb99b3045141ba9f_@@AEBVtask_options@1@@Z @ 0x18025D124 (--$_ThenImpl@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lamb.c)
 * Callees:
 *     ?_GetScheduler@_TaskCollectionImpl@Custom@@QEBA?AUscheduler_ptr@Concurrency@@XZ @ 0x18011ED7C (-_GetScheduler@_TaskCollectionImpl@Custom@@QEBA-AUscheduler_ptr@Concurrency@@XZ.c)
 */

Concurrency::scheduler_ptr *__fastcall Concurrency::details::_Task_impl_base::_GetScheduler(
        __int64 a1,
        Concurrency::scheduler_ptr *a2)
{
  Custom::_TaskCollectionImpl::_GetScheduler((const struct Concurrency::scheduler_ptr *)(a1 + 128), a2);
  return a2;
}
