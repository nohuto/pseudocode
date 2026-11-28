/*
 * XREFs of ??$?0V_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@@?$task@X@Concurrency@@QEAA@V_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@AEBVtask_options@1@@Z @ 0x18010E714
 * Callers:
 *     ??$create_task@V_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@@Concurrency@@YA?AV?$task@X@0@V_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@AEBVtask_options@0@@Z @ 0x18010FCEC (--$create_task@V_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@@Concurrency@@YA-AV-$task@X@0@V_lambd.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x18010F604 (--$_Resetp@U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@E@details@Concurrenc.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180110614 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x18011C5E8 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x18011D7C8 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     ?_GetScheduler@_TaskCollectionImpl@Custom@@QEBA?AUscheduler_ptr@Concurrency@@XZ @ 0x18011ED7C (-_GetScheduler@_TaskCollectionImpl@Custom@@QEBA-AUscheduler_ptr@Concurrency@@XZ.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x1801222A0 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 *     ?get_cancellation_token@task_options@Concurrency@@QEBA?AVcancellation_token@pplx@@XZ @ 0x18012340C (-get_cancellation_token@task_options@Concurrency@@QEBA-AVcancellation_token@pplx@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Concurrency::task<void>::task<void>(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 Scheduler; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r9
  _QWORD *v9; // rbx
  _BYTE v11[32]; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  _QWORD *v13; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>(a1);
  Scheduler = Custom::_TaskCollectionImpl::_GetScheduler(a3, v11);
  v7 = *(_QWORD *)Concurrency::task_options::get_cancellation_token(a3, &v13, v6, Scheduler);
  if ( !v7 )
    v7 = 2LL;
  Concurrency::task<unsigned char>::_CreateImpl(a1, v7, v8);
  pplx::cancellation_token::_Clear((pplx::cancellation_token *)&v13);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  *(_BYTE *)(*a1 + 20LL) = 0;
  *(_BYTE *)(*a1 + 22LL) = 0;
  v9 = operator new(0x30uLL);
  v13 = v9;
  if ( v9 )
  {
    *v9 = &Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_a82e98e233cfeb4754ac07b1cb9178d1_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>::`vftable';
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v9 + 3,
      a1);
    v9[1] = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_a82e98e233cfeb4754ac07b1cb9178d1_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>>;
    *((_BYTE *)v9 + 16) = 1;
    *v9 = &Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_a82e98e233cfeb4754ac07b1cb9178d1_,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
  }
  else
  {
    v9 = 0LL;
  }
  Concurrency::details::_Task_impl_base::_ScheduleTask(*a1, v9, 0LL);
  return a1;
}
