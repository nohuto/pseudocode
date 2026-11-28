/*
 * XREFs of ??$?0V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@@?$task@X@Concurrency@@QEAA@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@AEBVtask_options@1@@Z @ 0x1803A9AD4
 * Callers:
 *     ??$create_task@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@@Concurrency@@YA?AV?$task@X@0@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@AEBVtask_options@0@@Z @ 0x1803BA200 (--$create_task@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@@Concurrency@@YA-AV-$task@X@0@V_lambd.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x1803B953C (--$_Resetp@U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@E@details@Concurrenc.c)
 *     _lambda_1049dedf8d9cd9c9324824426e06499d_::_lambda_1049dedf8d9cd9c9324824426e06499d__0 @ 0x1803BDCE4 (_lambda_1049dedf8d9cd9c9324824426e06499d_--_lambda_1049dedf8d9cd9c9324824426e06499d__0.c)
 *     ??0?$_InitialTaskHandle@XV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEBV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@@Z @ 0x1803BE244 (--0-$_InitialTaskHandle@XV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@U_TypeSelectorNoAsync@detai.c)
 *     _lambda_1049dedf8d9cd9c9324824426e06499d_::__lambda_1049dedf8d9cd9c9324824426e06499d_ @ 0x1803C0A3C (_lambda_1049dedf8d9cd9c9324824426e06499d_--__lambda_1049dedf8d9cd9c9324824426e06499d_.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1803CD364 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x1803D053C (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x1803D0B14 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 *     ?get_cancellation_token@task_options@Concurrency@@QEBA?AVcancellation_token@pplx@@XZ @ 0x1803D3D88 (-get_cancellation_token@task_options@Concurrency@@QEBA-AVcancellation_token@pplx@@XZ.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x1803D40A4 (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Concurrency::task<void>::task<void>(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  __int64 scheduler; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r9
  pplx::details::_RefCounterBase *v11; // rax
  _BYTE v13[24]; // [rsp+28h] [rbp-41h] BYREF
  _BYTE v14[128]; // [rsp+40h] [rbp-29h] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]
  pplx::details::_RefCounterBase *v16; // [rsp+E8h] [rbp+7Fh] BYREF

  v6 = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>(a1);
  lambda_1049dedf8d9cd9c9324824426e06499d_::_lambda_1049dedf8d9cd9c9324824426e06499d__0(v14);
  lambda_1049dedf8d9cd9c9324824426e06499d_::__lambda_1049dedf8d9cd9c9324824426e06499d_(v14);
  scheduler = Concurrency::task_options::get_scheduler(a3, v13);
  v9 = *(_QWORD *)Concurrency::task_options::get_cancellation_token(a3, &v16, v8, scheduler, -2LL);
  if ( !v9 )
    v9 = 2LL;
  Concurrency::task<unsigned char>::_CreateImpl(a1, v9, v10);
  if ( v16 )
    pplx::details::_RefCounterBase::_Release(v16);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  lambda_1049dedf8d9cd9c9324824426e06499d_::_lambda_1049dedf8d9cd9c9324824426e06499d__0(v14);
  lambda_1049dedf8d9cd9c9324824426e06499d_::__lambda_1049dedf8d9cd9c9324824426e06499d_(v14);
  *(_BYTE *)(*a1 + 20LL) = 0;
  *(_BYTE *)(*a1 + 22LL) = 0;
  v11 = (pplx::details::_RefCounterBase *)operator new(0x80uLL);
  v16 = v11;
  if ( v11 )
    v6 = Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_7770eaa4db02282d7c20dd61c9e4e141_,Concurrency::details::_TypeSelectorNoAsync>::_InitialTaskHandle<void,_lambda_7770eaa4db02282d7c20dd61c9e4e141_,Concurrency::details::_TypeSelectorNoAsync>(
           v11,
           a1,
           a2);
  Concurrency::details::_Task_impl_base::_ScheduleTask(*a1, v6, 0LL);
  lambda_1049dedf8d9cd9c9324824426e06499d_::__lambda_1049dedf8d9cd9c9324824426e06499d_(a2);
  return a1;
}
