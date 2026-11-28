/*
 * XREFs of ?_CreateImpl@?$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x180111AE0
 * Callers:
 *     ??$_ThenImpl@EV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@PEAV_CancellationTokenState@details@pplx@@AEBVtask_continuation_context@1@Uscheduler_ptr@1@_NW4_TaskInliningMode@Custom@@@Z @ 0x1801077C0 (--$_ThenImpl@EV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@@-$task@E@Concurrency@@AEBA-AV-$task@X.c)
 *     ??$_ThenImpl@XV_lambda_2af8852b6d1d5111bded634e78971745_@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_2af8852b6d1d5111bded634e78971745_@@PEAV_CancellationTokenState@details@pplx@@AEBVtask_continuation_context@1@Uscheduler_ptr@1@_NW4_TaskInliningMode@Custom@@@Z @ 0x180107924 (--$_ThenImpl@XV_lambda_2af8852b6d1d5111bded634e78971745_@@@-$task@E@Concurrency@@AEBA-AV-$task@X.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000BA38 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z @ 0x1801088A4 (--0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1801119E0 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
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
