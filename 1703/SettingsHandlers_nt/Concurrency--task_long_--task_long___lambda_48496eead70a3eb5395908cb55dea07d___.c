/*
 * XREFs of Concurrency::task_long_::task_long___lambda_48496eead70a3eb5395908cb55dea07d___ @ 0x18019C5EC
 * Callers:
 *     Concurrency::create_task__lambda_48496eead70a3eb5395908cb55dea07d___ @ 0x18019CBD4 (Concurrency--create_task__lambda_48496eead70a3eb5395908cb55dea07d___.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x1800EAC6C (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x1800ED520 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 *     ?get_cancellation_token@task_options@Concurrency@@QEBA?AVcancellation_token@pplx@@XZ @ 0x1800EF5F0 (-get_cancellation_token@task_options@Concurrency@@QEBA-AVcancellation_token@pplx@@XZ.c)
 *     ?_GetScheduler@_TaskCollectionImpl@Custom@@QEBA?AUscheduler_ptr@Concurrency@@XZ @ 0x180107DA4 (-_GetScheduler@_TaskCollectionImpl@Custom@@QEBA-AUscheduler_ptr@Concurrency@@XZ.c)
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync_ @ 0x18019CCB8 (Concurrency--task_long_--_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concu.c)
 *     ?_CreateImpl@?$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1801A2068 (-_CreateImpl@-$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Concurrency::task_long_::task_long___lambda_48496eead70a3eb5395908cb55dea07d___(
        __int64 *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r9
  pplx::details::_RefCounterBase *v9; // rax
  _QWORD v11[6]; // [rsp+28h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  pplx::details::_RefCounterBase *v13; // [rsp+68h] [rbp+10h] BYREF

  v6 = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  Custom::_TaskCollectionImpl::_GetScheduler(a3, v11);
  v7 = *Concurrency::task_options::get_cancellation_token((__int64)a3, &v13);
  if ( !v7 )
    v7 = 2LL;
  Concurrency::task<long>::_CreateImpl(a1, v7, v8);
  pplx::cancellation_token::_Clear(&v13);
  *(_QWORD *)(*a1 + 152) = retaddr;
  *(_BYTE *)(*a1 + 20) = 0;
  *(_BYTE *)(*a1 + 22) = 0;
  v9 = (pplx::details::_RefCounterBase *)operator new(0x38uLL);
  v13 = v9;
  if ( v9 )
    v6 = Concurrency::task_long_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync_(
           v9,
           a1,
           a2);
  Concurrency::details::_Task_impl_base::_ScheduleTask(*a1, v6, 0);
  return a1;
}
