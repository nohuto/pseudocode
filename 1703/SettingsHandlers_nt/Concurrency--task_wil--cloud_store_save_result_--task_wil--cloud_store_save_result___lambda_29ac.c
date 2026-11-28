/*
 * XREFs of Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_29acf63ccb9c30523f709ffe84d4e4e0___ @ 0x1800D51CC
 * Callers:
 *     wil::cloud_store::CreateTaskWithTelemetry__lambda_19f67257f2da6a5eff6c3528e1a2b1d7___ @ 0x1800D6430 (wil--cloud_store--CreateTaskWithTelemetry__lambda_19f67257f2da6a5eff6c3528e1a2b1d7___.c)
 * Callees:
 *     Concurrency::task_wil::cloud_store_save_result_::_TaskInitWithFunctor_wil::cloud_store_save_result__lambda_29acf63ccb9c30523f709ffe84d4e4e0___ @ 0x1800DC600 (Concurrency--task_wil--cloud_store_save_result_--_TaskInitWithFunctor_wil--cloud_store_save_resu.c)
 *     _lambda_29acf63ccb9c30523f709ffe84d4e4e0_::_lambda_29acf63ccb9c30523f709ffe84d4e4e0_ @ 0x1800E0A1C (_lambda_29acf63ccb9c30523f709ffe84d4e4e0_--_lambda_29acf63ccb9c30523f709ffe84d4e4e0_.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1800E3188 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     _lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::__lambda_19f67257f2da6a5eff6c3528e1a2b1d7_ @ 0x1800E3384 (_lambda_19f67257f2da6a5eff6c3528e1a2b1d7_--__lambda_19f67257f2da6a5eff6c3528e1a2b1d7_.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800E4A00 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x1800EAC6C (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1800EAE7C (-_CreateImpl@-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState.c)
 *     ?get_cancellation_token@task_options@Concurrency@@QEBA?AVcancellation_token@pplx@@XZ @ 0x1800EF5F0 (-get_cancellation_token@task_options@Concurrency@@QEBA-AVcancellation_token@pplx@@XZ.c)
 *     ?_GetScheduler@_TaskCollectionImpl@Custom@@QEBA?AUscheduler_ptr@Concurrency@@XZ @ 0x180107DA4 (-_GetScheduler@_TaskCollectionImpl@Custom@@QEBA-AUscheduler_ptr@Concurrency@@XZ.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_29acf63ccb9c30523f709ffe84d4e4e0___(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 Scheduler; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rax
  _BYTE v11[40]; // [rsp+28h] [rbp-91h] BYREF
  _BYTE v12[24]; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v13[168]; // [rsp+68h] [rbp-51h] BYREF
  _UNKNOWN *retaddr; // [rsp+118h] [rbp+5Fh]
  char v15; // [rsp+130h] [rbp+77h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)v11);
  v4 = lambda_29acf63ccb9c30523f709ffe84d4e4e0_::_lambda_29acf63ccb9c30523f709ffe84d4e4e0_(v13, a2);
  lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::__lambda_19f67257f2da6a5eff6c3528e1a2b1d7_(v4 + 40);
  Scheduler = Custom::_TaskCollectionImpl::_GetScheduler(v11, v12);
  v7 = *(_QWORD *)Concurrency::task_options::get_cancellation_token(v11, &v15, v6, Scheduler, -2LL);
  if ( !v7 )
    v7 = 2LL;
  Concurrency::task<wil::cloud_store_save_result>::_CreateImpl(a1, v7, v8);
  pplx::cancellation_token::_Clear((pplx::cancellation_token *)&v15);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  v9 = lambda_29acf63ccb9c30523f709ffe84d4e4e0_::_lambda_29acf63ccb9c30523f709ffe84d4e4e0_(v13, a2);
  lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::__lambda_19f67257f2da6a5eff6c3528e1a2b1d7_(v9 + 40);
  Concurrency::task_wil::cloud_store_save_result_::_TaskInitWithFunctor_wil::cloud_store_save_result__lambda_29acf63ccb9c30523f709ffe84d4e4e0___(
    a1,
    a2);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v11);
  lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::__lambda_19f67257f2da6a5eff6c3528e1a2b1d7_(a2 + 40);
  return a1;
}
