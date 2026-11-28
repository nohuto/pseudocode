/*
 * XREFs of ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x180108864
 * Callers:
 *     ??$_ThenImpl@EV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@PEAV_CancellationTokenState@details@pplx@@AEBVtask_continuation_context@1@Uscheduler_ptr@1@_NW4_TaskInliningMode@Custom@@@Z @ 0x1801077C0 (--$_ThenImpl@EV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@@-$task@E@Concurrency@@AEBA-AV-$task@X.c)
 *     ??$_ThenImpl@XV_lambda_2af8852b6d1d5111bded634e78971745_@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_2af8852b6d1d5111bded634e78971745_@@PEAV_CancellationTokenState@details@pplx@@AEBVtask_continuation_context@1@Uscheduler_ptr@1@_NW4_TaskInliningMode@Custom@@@Z @ 0x180107924 (--$_ThenImpl@XV_lambda_2af8852b6d1d5111bded634e78971745_@@@-$task@E@Concurrency@@AEBA-AV-$task@X.c)
 *     ?DeleteIMEHistory@@YAJXZ @ 0x18010B964 (-DeleteIMEHistory@@YAJXZ.c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@1@Z @ 0x180114B80 (-_Perform@-$_WhenAllImpl@XV-$_Array_iterator@V-$task@X@Concurrency@@$04@std@@@details@Concurrenc.c)
 *     ?schedule@windows_scheduler@details@pplx@@UEAAXP6AXPEAX@Z0@Z @ 0x180116660 (-schedule@windows_scheduler@details@pplx@@UEAAXP6AXPEAX@Z0@Z.c)
 * Callees:
 *     ??0exception@@QEAA@XZ_0 @ 0x18000E428 (--0exception@@QEAA@XZ_0.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x1800A0558 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 */

pplx::invalid_operation *__fastcall pplx::invalid_operation::invalid_operation(
        pplx::invalid_operation *this,
        const char *a2)
{
  exception::exception(this);
  *(_QWORD *)this = &pplx::invalid_operation::`vftable';
  std::string::string((__int64)this + 24);
  return this;
}
