/*
 * XREFs of ?_CreateImpl@?$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x18011D8C8
 * Callers:
 *     ??$_ThenImpl@EV_lambda_739eae557e2324c40462b859e1cb0ac9_@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_739eae557e2324c40462b859e1cb0ac9_@@PEAV_CancellationTokenState@details@pplx@@AEBVtask_continuation_context@1@Uscheduler_ptr@1@_NW4_TaskInliningMode@Custom@@@Z @ 0x18010F878 (--$_ThenImpl@EV_lambda_739eae557e2324c40462b859e1cb0ac9_@@@-$task@E@Concurrency@@AEBA-AV-$task@X.c)
 *     ??$_ThenImpl@XV_lambda_027b24fdc917679ec1076693e33759e9_@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_027b24fdc917679ec1076693e33759e9_@@PEAV_CancellationTokenState@details@pplx@@AEBVtask_continuation_context@1@Uscheduler_ptr@1@_NW4_TaskInliningMode@Custom@@@Z @ 0x18010F9DC (--$_ThenImpl@XV_lambda_027b24fdc917679ec1076693e33759e9_@@@-$task@E@Concurrency@@AEBA-AV-$task@X.c)
 *     ??$_ThenImpl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@PEAV_CancellationTokenState@details@pplx@@AEBVtask_continuation_context@1@Uscheduler_ptr@1@_NW4_TaskInliningMode@Custom@@@Z @ 0x18025CFB8 (--$_ThenImpl@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil_ea_18025CFB8.c)
 *     ??$_ThenImpl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lambda_d75968891d6bb824fb99b3045141ba9f_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_d75968891d6bb824fb99b3045141ba9f_@@PEAV_CancellationTokenState@details@pplx@@AEBVtask_continuation_context@1@Uscheduler_ptr@1@_NW4_TaskInliningMode@Custom@@@Z @ 0x18025D288 (--$_ThenImpl@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@_ea_18025D288.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z @ 0x180110AD0 (--0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x18011D7C8 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::task<void>::_CreateImpl(
        __int64 *a1,
        __int64 a2,
        const struct Concurrency::scheduler_ptr *a3)
{
  Concurrency::scheduler_ptr *v6; // rax
  std::_Ref_count_base *v7; // rcx
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v6 = Concurrency::scheduler_ptr::scheduler_ptr((Concurrency::scheduler_ptr *)&v8, a3);
  Concurrency::task<unsigned char>::_CreateImpl(a1, a2, v6);
  v7 = (std::_Ref_count_base *)*((_QWORD *)a3 + 1);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
}
