/*
 * XREFs of ??$_ThenImpl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lambda_d75968891d6bb824fb99b3045141ba9f_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_d75968891d6bb824fb99b3045141ba9f_@@AEBVtask_options@1@@Z @ 0x18025D124
 * Callers:
 *     ??$then@V_lambda_d75968891d6bb824fb99b3045141ba9f_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_d75968891d6bb824fb99b3045141ba9f_@@@Z @ 0x180261AEC (--$then@V_lambda_d75968891d6bb824fb99b3045141ba9f_@@@-$task@V-$cloud_store_data@URadialControlle.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18001982C (_CxxThrowException_0.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x180110A90 (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ??0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z @ 0x180110AD0 (--0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x18011C5E8 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_GetScheduler@_TaskCollectionImpl@Custom@@QEBA?AUscheduler_ptr@Concurrency@@XZ @ 0x18011ED7C (-_GetScheduler@_TaskCollectionImpl@Custom@@QEBA-AUscheduler_ptr@Concurrency@@XZ.c)
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ @ 0x18011EDA0 (-_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA-AUscheduler_ptr@3@XZ.c)
 *     ?get_cancellation_token@task_options@Concurrency@@QEBA?AVcancellation_token@pplx@@XZ @ 0x18012340C (-get_cancellation_token@task_options@Concurrency@@QEBA-AVcancellation_token@pplx@@XZ.c)
 *     ??$_ThenImpl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lambda_d75968891d6bb824fb99b3045141ba9f_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_d75968891d6bb824fb99b3045141ba9f_@@PEAV_CancellationTokenState@details@pplx@@AEBVtask_continuation_context@1@Uscheduler_ptr@1@_NW4_TaskInliningMode@Custom@@@Z @ 0x18025D288 (--$_ThenImpl@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@_ea_18025D288.c)
 *     ??0scheduler_ptr@Concurrency@@QEAA@$$QEAU01@@Z @ 0x180266104 (--0scheduler_ptr@Concurrency@@QEAA@$$QEAU01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_ThenImpl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,_lambda_d75968891d6bb824fb99b3045141ba9f_>(
        __int64 *a1,
        __int64 a2,
        int a3,
        const struct Concurrency::scheduler_ptr *a4)
{
  char v8; // bl
  __int64 *cancellation_token; // rax
  int v10; // r9d
  __int64 v11; // rsi
  Concurrency::scheduler_ptr *Scheduler; // rax
  char v13; // bl
  struct Concurrency::scheduler_ptr *v14; // rax
  int v16; // [rsp+20h] [rbp-B9h]
  pplx::details::_RefCounterBase *v17[3]; // [rsp+48h] [rbp-91h] BYREF
  _BYTE v18[8]; // [rsp+60h] [rbp-79h] BYREF
  std::_Ref_count_base *v19; // [rsp+68h] [rbp-71h]
  _BYTE v20[8]; // [rsp+78h] [rbp-61h] BYREF
  std::_Ref_count_base *v21; // [rsp+80h] [rbp-59h]
  _BYTE v22[8]; // [rsp+90h] [rbp-49h] BYREF
  std::_Ref_count_base *v23; // [rsp+98h] [rbp-41h]
  _BYTE v24[24]; // [rsp+A8h] [rbp-31h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+C0h] [rbp-19h] BYREF

  v17[1] = (pplx::details::_RefCounterBase *)-2LL;
  v8 = 0;
  if ( !*a1 )
  {
    pplx::invalid_operation::invalid_operation(
      (pplx::invalid_operation *)pExceptionObject,
      "then() cannot be called on a default constructed task.");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  if ( *((_BYTE *)a4 + 33) )
  {
    cancellation_token = Concurrency::task_options::get_cancellation_token((__int64)a4, v17);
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
    pplx::cancellation_token::_Clear(v17);
  }
  if ( *((_BYTE *)a4 + 34) )
  {
    Scheduler = Custom::_TaskCollectionImpl::_GetScheduler(a4, (Concurrency::scheduler_ptr *)v22);
    v13 = v8 | 2;
  }
  else
  {
    Scheduler = Concurrency::details::_Task_impl_base::_GetScheduler(*a1, (Concurrency::scheduler_ptr *)v20);
    v13 = v8 | 4;
  }
  Concurrency::scheduler_ptr::scheduler_ptr(v18, Scheduler);
  if ( (v13 & 4) != 0 )
  {
    v13 &= ~4u;
    if ( v21 )
      std::_Ref_count_base::_Decref(v21);
  }
  if ( (v13 & 2) != 0 && v23 )
    std::_Ref_count_base::_Decref(v23);
  v14 = Concurrency::scheduler_ptr::scheduler_ptr(
          (Concurrency::scheduler_ptr *)v24,
          (const struct Concurrency::scheduler_ptr *)v18);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_ThenImpl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,_lambda_d75968891d6bb824fb99b3045141ba9f_>(
    (int)a1,
    a2,
    a3,
    v11,
    v16,
    v14);
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
  return a2;
}
