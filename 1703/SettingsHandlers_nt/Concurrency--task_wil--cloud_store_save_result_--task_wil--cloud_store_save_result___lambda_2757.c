/*
 * XREFs of Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_2757cb3b9caeeea3ce18846004c5b753___ @ 0x1801F3958
 * Callers:
 *     wil::cloud_store::CreateTaskWithTelemetry__lambda_d326535aef8468f9630375a8d225ac0b___ @ 0x1801F6458 (wil--cloud_store--CreateTaskWithTelemetry__lambda_d326535aef8468f9630375a8d225ac0b___.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1800E3188 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800E4A00 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x1800EAC6C (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1800EAE7C (-_CreateImpl@-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x1800ED520 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 *     ?get_cancellation_token@task_options@Concurrency@@QEBA?AVcancellation_token@pplx@@XZ @ 0x1800EF5F0 (-get_cancellation_token@task_options@Concurrency@@QEBA-AVcancellation_token@pplx@@XZ.c)
 *     ?_GetScheduler@_TaskCollectionImpl@Custom@@QEBA?AUscheduler_ptr@Concurrency@@XZ @ 0x180107DA4 (-_GetScheduler@_TaskCollectionImpl@Custom@@QEBA-AUscheduler_ptr@Concurrency@@XZ.c)
 *     _lambda_2757cb3b9caeeea3ce18846004c5b753_::_lambda_2757cb3b9caeeea3ce18846004c5b753_ @ 0x180212D58 (_lambda_2757cb3b9caeeea3ce18846004c5b753_--_lambda_2757cb3b9caeeea3ce18846004c5b753_.c)
 *     Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_2757cb3b9caeeea3ce18846004c5b753__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_2757cb3b9caeeea3ce18846004c5b753__Concurrency::details::_TypeSelectorNoAsync_ @ 0x18021344C (Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_stor_ea_18021344C.c)
 *     _lambda_d326535aef8468f9630375a8d225ac0b_::__lambda_d326535aef8468f9630375a8d225ac0b_ @ 0x180213F48 (_lambda_d326535aef8468f9630375a8d225ac0b_--__lambda_d326535aef8468f9630375a8d225ac0b_.c)
 */

// Hidden C++ exception states: #wind=5
__int64 *__fastcall Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_2757cb3b9caeeea3ce18846004c5b753___(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 *v7; // r9
  __int64 v8; // rax
  pplx::details::_RefCounterBase *v9; // rax
  __int64 v11[5]; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v12[3]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v13[280]; // [rsp+68h] [rbp-98h] BYREF
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+88h]
  pplx::details::_RefCounterBase *v15; // [rsp+1A0h] [rbp+A0h] BYREF

  v4 = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)v11);
  v5 = lambda_2757cb3b9caeeea3ce18846004c5b753_::_lambda_2757cb3b9caeeea3ce18846004c5b753_(v13);
  lambda_d326535aef8468f9630375a8d225ac0b_::__lambda_d326535aef8468f9630375a8d225ac0b_(v5 + 40);
  Custom::_TaskCollectionImpl::_GetScheduler(v11, v12);
  v6 = *Concurrency::task_options::get_cancellation_token((__int64)v11, &v15);
  if ( !v6 )
    v6 = 2LL;
  Concurrency::task<wil::cloud_store_save_result>::_CreateImpl(a1, v6, v7);
  pplx::cancellation_token::_Clear(&v15);
  *(_QWORD *)(*a1 + 152) = retaddr;
  v8 = lambda_2757cb3b9caeeea3ce18846004c5b753_::_lambda_2757cb3b9caeeea3ce18846004c5b753_(v13);
  lambda_d326535aef8468f9630375a8d225ac0b_::__lambda_d326535aef8468f9630375a8d225ac0b_(v8 + 40);
  *(_BYTE *)(*a1 + 20) = 0;
  *(_BYTE *)(*a1 + 22) = 0;
  v9 = (pplx::details::_RefCounterBase *)operator new(0x128uLL);
  v15 = v9;
  if ( v9 )
    v4 = Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_2757cb3b9caeeea3ce18846004c5b753__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_2757cb3b9caeeea3ce18846004c5b753__Concurrency::details::_TypeSelectorNoAsync_(
           v9,
           a1,
           a2);
  Concurrency::details::_Task_impl_base::_ScheduleTask(*a1, v4, 0);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v11);
  lambda_d326535aef8468f9630375a8d225ac0b_::__lambda_d326535aef8468f9630375a8d225ac0b_(a2 + 40);
  return a1;
}
