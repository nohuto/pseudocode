/*
 * XREFs of ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x180110A90
 * Callers:
 *     ??$_ThenImpl@EV_lambda_739eae557e2324c40462b859e1cb0ac9_@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_739eae557e2324c40462b859e1cb0ac9_@@PEAV_CancellationTokenState@details@pplx@@AEBVtask_continuation_context@1@Uscheduler_ptr@1@_NW4_TaskInliningMode@Custom@@@Z @ 0x18010F878 (--$_ThenImpl@EV_lambda_739eae557e2324c40462b859e1cb0ac9_@@@-$task@E@Concurrency@@AEBA-AV-$task@X.c)
 *     ??$_ThenImpl@XV_lambda_027b24fdc917679ec1076693e33759e9_@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_027b24fdc917679ec1076693e33759e9_@@PEAV_CancellationTokenState@details@pplx@@AEBVtask_continuation_context@1@Uscheduler_ptr@1@_NW4_TaskInliningMode@Custom@@@Z @ 0x18010F9DC (--$_ThenImpl@XV_lambda_027b24fdc917679ec1076693e33759e9_@@@-$task@E@Concurrency@@AEBA-AV-$task@X.c)
 *     ?DeleteIMEHistory@@YAJXZ @ 0x1801140B8 (-DeleteIMEHistory@@YAJXZ.c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@1@Z @ 0x180121570 (-_Perform@-$_WhenAllImpl@XV-$_Array_iterator@V-$task@X@Concurrency@@$04@std@@@details@Concurrenc.c)
 *     ?schedule@windows_scheduler@details@pplx@@UEAAXP6AXPEAX@Z0@Z @ 0x1801237B0 (-schedule@windows_scheduler@details@pplx@@UEAAXP6AXPEAX@Z0@Z.c)
 *     ??$_ThenImpl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@AEBVtask_options@1@@Z @ 0x18025CE54 (--$_ThenImpl@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_6b.c)
 *     ??$_ThenImpl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@PEAV_CancellationTokenState@details@pplx@@AEBVtask_continuation_context@1@Uscheduler_ptr@1@_NW4_TaskInliningMode@Custom@@@Z @ 0x18025CFB8 (--$_ThenImpl@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil_ea_18025CFB8.c)
 *     ??$_ThenImpl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lambda_d75968891d6bb824fb99b3045141ba9f_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_d75968891d6bb824fb99b3045141ba9f_@@AEBVtask_options@1@@Z @ 0x18025D124 (--$_ThenImpl@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lamb.c)
 *     ??$_ThenImpl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lambda_d75968891d6bb824fb99b3045141ba9f_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_d75968891d6bb824fb99b3045141ba9f_@@PEAV_CancellationTokenState@details@pplx@@AEBVtask_continuation_context@1@Uscheduler_ptr@1@_NW4_TaskInliningMode@Custom@@@Z @ 0x18025D288 (--$_ThenImpl@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@_ea_18025D288.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x1800090A0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ??0exception@@QEAA@XZ_0 @ 0x1800197D8 (--0exception@@QEAA@XZ_0.c)
 */

pplx::invalid_operation *__fastcall pplx::invalid_operation::invalid_operation(pplx::invalid_operation *this, char *a2)
{
  exception::exception(this);
  *(_QWORD *)this = &pplx::invalid_operation::`vftable';
  std::string::string((_QWORD *)this + 3, a2);
  return this;
}
