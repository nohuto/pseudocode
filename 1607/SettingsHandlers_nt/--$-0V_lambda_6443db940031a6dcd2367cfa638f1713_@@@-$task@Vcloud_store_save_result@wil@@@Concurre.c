/*
 * XREFs of ??$?0V_lambda_6443db940031a6dcd2367cfa638f1713_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_6443db940031a6dcd2367cfa638f1713_@@AEBVtask_options@1@@Z @ 0x18024504C
 * Callers:
 *     ??$create_task@V_lambda_6443db940031a6dcd2367cfa638f1713_@@@Concurrency@@YA?AV?$task@Vcloud_store_save_result@wil@@@0@V_lambda_6443db940031a6dcd2367cfa638f1713_@@AEBVtask_options@0@@Z @ 0x18025D9A0 (--$create_task@V_lambda_6443db940031a6dcd2367cfa638f1713_@@@Concurrency@@YA-AV-$task@Vcloud_stor.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x18011C5E8 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_GetScheduler@_TaskCollectionImpl@Custom@@QEBA?AUscheduler_ptr@Concurrency@@XZ @ 0x18011ED7C (-_GetScheduler@_TaskCollectionImpl@Custom@@QEBA-AUscheduler_ptr@Concurrency@@XZ.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x1801222A0 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 *     ?get_cancellation_token@task_options@Concurrency@@QEBA?AVcancellation_token@pplx@@XZ @ 0x18012340C (-get_cancellation_token@task_options@Concurrency@@QEBA-AVcancellation_token@pplx@@XZ.c)
 *     _lambda_6443db940031a6dcd2367cfa638f1713_::_lambda_6443db940031a6dcd2367cfa638f1713__0 @ 0x180262D3C (_lambda_6443db940031a6dcd2367cfa638f1713_--_lambda_6443db940031a6dcd2367cfa638f1713__0.c)
 *     ??0?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_6443db940031a6dcd2367cfa638f1713_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@@std@@AEBV_lambda_6443db940031a6dcd2367cfa638f1713_@@@Z @ 0x180263750 (--0-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_6443db940031a6dcd2367cfa638f1713_.c)
 *     _lambda_6443db940031a6dcd2367cfa638f1713_::__lambda_6443db940031a6dcd2367cfa638f1713_ @ 0x180266424 (_lambda_6443db940031a6dcd2367cfa638f1713_--__lambda_6443db940031a6dcd2367cfa638f1713_.c)
 *     ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x180270AAC (-_CreateImpl@-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState.c)
 */

// Hidden C++ exception states: #wind=4
pplx::details::_RefCounterBase *__fastcall Concurrency::task<wil::cloud_store_save_result>::task<wil::cloud_store_save_result>(
        pplx::details::_RefCounterBase *a1,
        __int64 a2,
        const struct Concurrency::scheduler_ptr *a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rax
  pplx::details::_RefCounterBase *v11; // rax
  pplx::details::_RefCounterBase *v13[3]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v14[24]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v15[488]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+238h] [rbp+138h]
  _UNKNOWN *retaddr; // [rsp+278h] [rbp+178h]

  v13[1] = (pplx::details::_RefCounterBase *)-2LL;
  v13[2] = a1;
  v16 = a2;
  v6 = 0LL;
  *(_QWORD *)a1 = 0LL;
  *((_QWORD *)a1 + 1) = 0LL;
  v7 = lambda_6443db940031a6dcd2367cfa638f1713_::_lambda_6443db940031a6dcd2367cfa638f1713__0(v15);
  lambda_6443db940031a6dcd2367cfa638f1713_::__lambda_6443db940031a6dcd2367cfa638f1713_(v7);
  Custom::_TaskCollectionImpl::_GetScheduler(a3, (Concurrency::scheduler_ptr *)v14);
  v8 = *Concurrency::task_options::get_cancellation_token((__int64)a3, v13);
  if ( !v8 )
    v8 = 2LL;
  Concurrency::task<wil::cloud_store_save_result>::_CreateImpl(a1, v8, v9);
  pplx::cancellation_token::_Clear(v13);
  *(_QWORD *)(*(_QWORD *)a1 + 152LL) = retaddr;
  v10 = lambda_6443db940031a6dcd2367cfa638f1713_::_lambda_6443db940031a6dcd2367cfa638f1713__0(v15);
  lambda_6443db940031a6dcd2367cfa638f1713_::__lambda_6443db940031a6dcd2367cfa638f1713_(v10);
  *(_BYTE *)(*(_QWORD *)a1 + 20LL) = 0;
  *(_BYTE *)(*(_QWORD *)a1 + 22LL) = 0;
  v11 = (pplx::details::_RefCounterBase *)operator new(0x210uLL);
  v13[0] = v11;
  if ( v11 )
    v6 = Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_6443db940031a6dcd2367cfa638f1713_,Concurrency::details::_TypeSelectorNoAsync>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_6443db940031a6dcd2367cfa638f1713_,Concurrency::details::_TypeSelectorNoAsync>(
           v11,
           a1,
           a2);
  Concurrency::details::_Task_impl_base::_ScheduleTask(*(_QWORD *)a1, v6, 0);
  lambda_6443db940031a6dcd2367cfa638f1713_::__lambda_6443db940031a6dcd2367cfa638f1713_(a2);
  return a1;
}
