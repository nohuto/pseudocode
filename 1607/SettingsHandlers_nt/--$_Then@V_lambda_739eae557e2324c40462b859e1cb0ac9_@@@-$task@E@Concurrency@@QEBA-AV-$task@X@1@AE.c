/*
 * XREFs of ??$_Then@V_lambda_739eae557e2324c40462b859e1cb0ac9_@@@?$task@E@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_739eae557e2324c40462b859e1cb0ac9_@@PEAV_CancellationTokenState@details@pplx@@_NW4_TaskInliningMode@Custom@@@Z @ 0x18010F7F4
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@1@Z @ 0x180121570 (-_Perform@-$_WhenAllImpl@XV-$_Array_iterator@V-$task@X@Concurrency@@$04@std@@@details@Concurrenc.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_ThenImpl@EV_lambda_739eae557e2324c40462b859e1cb0ac9_@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_739eae557e2324c40462b859e1cb0ac9_@@PEAV_CancellationTokenState@details@pplx@@AEBVtask_continuation_context@1@Uscheduler_ptr@1@_NW4_TaskInliningMode@Custom@@@Z @ 0x18010F878 (--$_ThenImpl@EV_lambda_739eae557e2324c40462b859e1cb0ac9_@@@-$task@E@Concurrency@@AEBA-AV-$task@X.c)
 *     ??0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z @ 0x180110AD0 (--0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z.c)
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ @ 0x18011EDA0 (-_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA-AUscheduler_ptr@3@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::task<unsigned char>::_Then<_lambda_739eae557e2324c40462b859e1cb0ac9_>(
        _QWORD *a1,
        __int64 a2)
{
  int v3; // ebx
  struct Concurrency::scheduler_ptr *v4; // rax
  int v5; // r8d
  int v6; // r9d
  int v8; // [rsp+20h] [rbp-68h]
  _BYTE v9[8]; // [rsp+50h] [rbp-38h] BYREF
  std::_Ref_count_base *v10; // [rsp+58h] [rbp-30h]
  _BYTE v11[32]; // [rsp+68h] [rbp-20h] BYREF

  v3 = (int)a1;
  Concurrency::details::_Task_impl_base::_GetScheduler(*a1, v9);
  v4 = (struct Concurrency::scheduler_ptr *)Concurrency::scheduler_ptr::scheduler_ptr(
                                              (Concurrency::scheduler_ptr *)v11,
                                              (const struct Concurrency::scheduler_ptr *)v9);
  Concurrency::task<unsigned char>::_ThenImpl<unsigned char,_lambda_739eae557e2324c40462b859e1cb0ac9_>(
    v3,
    a2,
    v5,
    v6,
    v8,
    v4);
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  return a2;
}
