/*
 * XREFs of Concurrency::task_long_::task_long___lambda_48496eead70a3eb5395908cb55dea07d___ @ 0x1801725AC
 * Callers:
 *     Concurrency::create_task__lambda_48496eead70a3eb5395908cb55dea07d___ @ 0x180172AA4 (Concurrency--create_task__lambda_48496eead70a3eb5395908cb55dea07d___.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C8BCC (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x1800CD6C0 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x1800CECB0 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync_ @ 0x180172AD8 (Concurrency--task_long_--_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concu.c)
 *     ?_CreateImpl@?$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x180177ACC (-_CreateImpl@-$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Concurrency::task_long_::task_long___lambda_48496eead70a3eb5395908cb55dea07d___(
        __int64 *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v6; // rsi
  __int64 v7; // rdx
  pplx::details::_RefCounterBase *v8; // rax
  _QWORD v10[6]; // [rsp+28h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  pplx::details::_RefCounterBase *v12; // [rsp+68h] [rbp+10h] BYREF

  v6 = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v10, a3);
  v10[2] = a3[2];
  v7 = a3[3];
  if ( v7 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 8), 1u);
  v12 = (pplx::details::_RefCounterBase *)v7;
  if ( !v7 )
    v7 = 2LL;
  Concurrency::task<long>::_CreateImpl(a1, v7, v10);
  pplx::cancellation_token::_Clear(&v12);
  *(_QWORD *)(*a1 + 152) = retaddr;
  *(_BYTE *)(*a1 + 20) = 0;
  *(_BYTE *)(*a1 + 22) = 0;
  v8 = (pplx::details::_RefCounterBase *)operator new(0x38uLL);
  v12 = v8;
  if ( v8 )
    v6 = Concurrency::task_long_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync_(
           v8,
           a1,
           a2);
  Concurrency::details::_Task_impl_base::_ScheduleTask(*a1, v6, 0);
  return a1;
}
