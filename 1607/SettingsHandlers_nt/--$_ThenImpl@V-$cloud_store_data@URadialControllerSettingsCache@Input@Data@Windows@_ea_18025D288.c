/*
 * XREFs of ??$_ThenImpl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lambda_d75968891d6bb824fb99b3045141ba9f_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_d75968891d6bb824fb99b3045141ba9f_@@PEAV_CancellationTokenState@details@pplx@@AEBVtask_continuation_context@1@Uscheduler_ptr@1@_NW4_TaskInliningMode@Custom@@@Z @ 0x18025D288
 * Callers:
 *     ??$_ThenImpl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lambda_d75968891d6bb824fb99b3045141ba9f_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_d75968891d6bb824fb99b3045141ba9f_@@AEBVtask_options@1@@Z @ 0x18025D124 (--$_ThenImpl@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lamb.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18001982C (_CxxThrowException_0.c)
 *     ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x18010F604 (--$_Resetp@U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@E@details@Concurrenc.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x180110A90 (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ??0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z @ 0x180110AD0 (--0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z.c)
 *     ?_CreateImpl@?$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x18011D8C8 (-_CreateImpl@-$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x18012204C (-_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase.c)
 *     ??0?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XV_lambda_d75968891d6bb824fb99b3045141ba9f_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@@std@@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@4@AEBV_lambda_d75968891d6bb824fb99b3045141ba9f_@@AEBVtask_continuation_context@2@W4_TaskInliningMode@Custom@@@Z @ 0x1802634D0 (--0-$_ContinuationTaskHandle@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windo.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_ThenImpl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,_lambda_d75968891d6bb824fb99b3045141ba9f_>(
        _RTL_CRITICAL_SECTION **a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        std::_Ref_count_base **a6)
{
  __int64 SpinCount; // rsi
  Concurrency::scheduler_ptr *v10; // rax
  struct Concurrency::details::_ContinuationTaskHandleBase *v11; // rax
  std::_Ref_count_base *v12; // rcx
  _BYTE v14[24]; // [rsp+58h] [rbp-80h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+70h] [rbp-68h] BYREF

  SpinCount = a4;
  if ( !*a1 )
  {
    pplx::invalid_operation::invalid_operation(
      (pplx::invalid_operation *)pExceptionObject,
      "then() cannot be called on a default constructed task.");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  if ( !a4 )
    SpinCount = (*a1)[2].SpinCount;
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>((__int64)a2);
  v10 = Concurrency::scheduler_ptr::scheduler_ptr(
          (Concurrency::scheduler_ptr *)v14,
          (const struct Concurrency::scheduler_ptr *)a6);
  Concurrency::task<void>::_CreateImpl(a2, SpinCount, v10);
  *(_BYTE *)(*a2 + 20) = BYTE4((*a1)->OwningThread) != 0;
  *(_BYTE *)(*a2 + 21) = 0;
  *(_BYTE *)(*a2 + 22) = 0;
  v11 = (struct Concurrency::details::_ContinuationTaskHandleBase *)operator new(0x50uLL);
  if ( v11 )
    v11 = (struct Concurrency::details::_ContinuationTaskHandleBase *)Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,void,_lambda_d75968891d6bb824fb99b3045141ba9f_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,void,_lambda_d75968891d6bb824fb99b3045141ba9f_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>(
                                                                        v11,
                                                                        a1,
                                                                        a2,
                                                                        a3);
  Concurrency::details::_Task_impl_base::_ScheduleContinuation(*a1, v11);
  v12 = a6[1];
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return a2;
}
