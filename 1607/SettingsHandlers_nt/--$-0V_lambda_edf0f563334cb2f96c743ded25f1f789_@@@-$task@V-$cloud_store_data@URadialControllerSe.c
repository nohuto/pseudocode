/*
 * XREFs of ??$?0V_lambda_edf0f563334cb2f96c743ded25f1f789_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@AEBVtask_options@1@@Z @ 0x180245440
 * Callers:
 *     ??$create_task@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@@Concurrency@@YA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@0@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@AEBVtask_options@0@@Z @ 0x18025DB74 (--$create_task@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@@Concurrency@@YA-AV-$task@V-$cloud_st.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x18011C5E8 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_GetScheduler@_TaskCollectionImpl@Custom@@QEBA?AUscheduler_ptr@Concurrency@@XZ @ 0x18011ED7C (-_GetScheduler@_TaskCollectionImpl@Custom@@QEBA-AUscheduler_ptr@Concurrency@@XZ.c)
 *     ?get_cancellation_token@task_options@Concurrency@@QEBA?AVcancellation_token@pplx@@XZ @ 0x18012340C (-get_cancellation_token@task_options@Concurrency@@QEBA-AVcancellation_token@pplx@@XZ.c)
 *     ??$_TaskInitWithFunctor@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@AEAAXAEBV_lambda_edf0f563334cb2f96c743ded25f1f789_@@@Z @ 0x18025CDB8 (--$_TaskInitWithFunctor@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@.c)
 *     _lambda_edf0f563334cb2f96c743ded25f1f789_::_lambda_edf0f563334cb2f96c743ded25f1f789_ @ 0x180262F70 (_lambda_edf0f563334cb2f96c743ded25f1f789_--_lambda_edf0f563334cb2f96c743ded25f1f789_.c)
 *     _lambda_edf0f563334cb2f96c743ded25f1f789_::__lambda_edf0f563334cb2f96c743ded25f1f789_ @ 0x1802664B0 (_lambda_edf0f563334cb2f96c743ded25f1f789_--__lambda_edf0f563334cb2f96c743ded25f1f789_.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x180270960 (-_CreateImpl@-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@.c)
 */

// Hidden C++ exception states: #wind=3
pplx::details::_RefCounterBase *__fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(
        pplx::details::_RefCounterBase *a1,
        __int64 a2,
        const struct Concurrency::scheduler_ptr *a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rax
  pplx::details::_RefCounterBase *v11[3]; // [rsp+20h] [rbp-1B8h] BYREF
  _BYTE v12[24]; // [rsp+38h] [rbp-1A0h] BYREF
  _BYTE v13[352]; // [rsp+50h] [rbp-188h] BYREF
  __int64 v14; // [rsp+1B0h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+1D8h] [rbp+0h]

  v11[1] = (pplx::details::_RefCounterBase *)-2LL;
  v11[2] = a1;
  v14 = a2;
  *(_QWORD *)a1 = 0LL;
  *((_QWORD *)a1 + 1) = 0LL;
  v6 = lambda_edf0f563334cb2f96c743ded25f1f789_::_lambda_edf0f563334cb2f96c743ded25f1f789_(v13);
  lambda_edf0f563334cb2f96c743ded25f1f789_::__lambda_edf0f563334cb2f96c743ded25f1f789_(v6);
  Custom::_TaskCollectionImpl::_GetScheduler(a3, (Concurrency::scheduler_ptr *)v12);
  v7 = *Concurrency::task_options::get_cancellation_token((__int64)a3, v11);
  if ( !v7 )
    v7 = 2LL;
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_CreateImpl(a1, v7, v8);
  pplx::cancellation_token::_Clear(v11);
  *(_QWORD *)(*(_QWORD *)a1 + 152LL) = retaddr;
  v9 = lambda_edf0f563334cb2f96c743ded25f1f789_::_lambda_edf0f563334cb2f96c743ded25f1f789_(v13);
  lambda_edf0f563334cb2f96c743ded25f1f789_::__lambda_edf0f563334cb2f96c743ded25f1f789_(v9);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_TaskInitWithFunctor<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,_lambda_edf0f563334cb2f96c743ded25f1f789_>(
    a1,
    a2);
  lambda_edf0f563334cb2f96c743ded25f1f789_::__lambda_edf0f563334cb2f96c743ded25f1f789_(a2);
  return a1;
}
