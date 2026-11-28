/*
 * XREFs of Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_0c6c34b0b714905d7e39aa6fc61b6fac___ @ 0x18020FF24
 * Callers:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::then__lambda_0c6c34b0b714905d7e39aa6fc61b6fac___ @ 0x180212280 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_180212280.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800E214C (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x1800EAC6C (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?get_cancellation_token@task_options@Concurrency@@QEBA?AVcancellation_token@pplx@@XZ @ 0x1800EF5F0 (-get_cancellation_token@task_options@Concurrency@@QEBA-AVcancellation_token@pplx@@XZ.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x1800FFDEC (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ?_GetScheduler@_TaskCollectionImpl@Custom@@QEBA?AUscheduler_ptr@Concurrency@@XZ @ 0x180107DA4 (-_GetScheduler@_TaskCollectionImpl@Custom@@QEBA-AUscheduler_ptr@Concurrency@@XZ.c)
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ @ 0x180107DD8 (-_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA-AUscheduler_ptr@3@XZ.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_0c6c34b0b714905d7e39aa6fc61b6fac____0 @ 0x1802100C8 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_1802100C8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_0c6c34b0b714905d7e39aa6fc61b6fac___(
        __int64 *a1,
        __int64 a2,
        int a3,
        __int64 a4)
{
  char v8; // bl
  __int64 *cancellation_token; // rax
  int v10; // r9d
  __int64 v11; // r14
  __int128 *Scheduler; // rax
  char v13; // bl
  std::_Ref_count_base *v14; // rdi
  __int64 v15; // rsi
  __int128 v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h]
  int v19; // [rsp+58h] [rbp-A8h]
  pplx::details::_RefCounterBase *v20; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v21[5]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v22; // [rsp+90h] [rbp-70h] BYREF
  std::_Ref_count_base *v23; // [rsp+98h] [rbp-68h]
  __int64 v24; // [rsp+A8h] [rbp-58h] BYREF
  std::_Ref_count_base *v25; // [rsp+B0h] [rbp-50h]
  _BYTE pExceptionObject[56]; // [rsp+C0h] [rbp-40h] BYREF

  v21[3] = -2LL;
  v8 = 0;
  v19 = 0;
  if ( !*a1 )
  {
    pplx::invalid_operation::invalid_operation(
      (pplx::invalid_operation *)pExceptionObject,
      "then() cannot be called on a default constructed task.");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  if ( *(_BYTE *)(a4 + 33) )
  {
    cancellation_token = Concurrency::task_options::get_cancellation_token(a4, &v20);
    v8 = v10 - 1;
    v11 = *cancellation_token;
    if ( !*cancellation_token )
      LODWORD(v11) = v10;
  }
  else
  {
    LODWORD(v11) = 0;
  }
  if ( (v8 & 1) != 0 )
  {
    v8 &= ~1u;
    pplx::cancellation_token::_Clear(&v20);
  }
  if ( *(_BYTE *)(a4 + 34) )
  {
    Scheduler = (__int128 *)Custom::_TaskCollectionImpl::_GetScheduler((__int64 *)a4, &v24);
    v13 = v8 | 2;
  }
  else
  {
    Scheduler = (__int128 *)Concurrency::details::_Task_impl_base::_GetScheduler(*a1, &v22);
    v13 = v8 | 4;
  }
  v17 = 0LL;
  if ( &v17 == Scheduler )
  {
    v14 = (std::_Ref_count_base *)*((_QWORD *)&v17 + 1);
  }
  else
  {
    v14 = (std::_Ref_count_base *)*((_QWORD *)Scheduler + 1);
    *((_QWORD *)&v17 + 1) = v14;
    *((_QWORD *)Scheduler + 1) = 0LL;
    *(_QWORD *)&v17 = *(_QWORD *)Scheduler;
    *(_QWORD *)Scheduler = 0LL;
  }
  v15 = *((_QWORD *)Scheduler + 2);
  v18 = v15;
  if ( (v13 & 4) != 0 )
  {
    v13 &= ~4u;
    if ( v23 )
      std::_Ref_count_base::_Decref(v23);
  }
  if ( (v13 & 2) != 0 && v25 )
    std::_Ref_count_base::_Decref(v25);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v21, (__int64 *)&v17);
  v21[2] = v15;
  Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_0c6c34b0b714905d7e39aa6fc61b6fac____0(
    (_DWORD)a1,
    a2,
    a3,
    v11);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  return a2;
}
