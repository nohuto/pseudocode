/*
 * XREFs of ??$_ThenImpl@EV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@PEAV_CancellationTokenState@details@pplx@@AEBVtask_continuation_context@1@Uscheduler_ptr@1@_NW4_TaskInliningMode@Custom@@@Z @ 0x1801077C0
 * Callers:
 *     ??$_Then@V_lambda_551b68cbe210aa81e3cebe54c7acd985_@@@?$task@E@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@PEAV_CancellationTokenState@details@pplx@@_NW4_TaskInliningMode@Custom@@@Z @ 0x18010773C (--$_Then@V_lambda_551b68cbe210aa81e3cebe54c7acd985_@@@-$task@E@Concurrency@@QEBA-AV-$task@X@1@AE.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000BA38 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D6C0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000E47C (_CxxThrowException_0.c)
 *     ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x18010754C (--$_Resetp@U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@E@details@Concurrenc.c)
 *     ??0?$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@0AEBV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@AEBVtask_continuation_context@2@W4_TaskInliningMode@Custom@@@Z @ 0x1801080E8 (--0-$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@U-$integral_constant@.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x180108864 (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ??0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z @ 0x1801088A4 (--0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z.c)
 *     ?_CreateImpl@?$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x180111AE0 (-_CreateImpl@-$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x180115798 (-_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Concurrency::task<unsigned char>::_ThenImpl<unsigned char,_lambda_551b68cbe210aa81e3cebe54c7acd985_>(
        Concurrency::details::_Task_impl_base **a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        std::_Ref_count_base **a6)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  struct Concurrency::details::_ContinuationTaskHandleBase *v10; // rax
  std::_Ref_count_base *v11; // rcx
  _BYTE v13[24]; // [rsp+58h] [rbp-70h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+70h] [rbp-58h] BYREF

  if ( !*a1 )
  {
    pplx::invalid_operation::invalid_operation(
      (pplx::invalid_operation *)pExceptionObject,
      "then() cannot be called on a default constructed task.");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  v8 = *((_QWORD *)*a1 + 14);
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>((__int64)a2);
  v9 = Concurrency::scheduler_ptr::scheduler_ptr(
         (Concurrency::scheduler_ptr *)v13,
         (const struct Concurrency::scheduler_ptr *)a6);
  Concurrency::task<void>::_CreateImpl(a2, v8, v9);
  *(_BYTE *)(*a2 + 20LL) = *((_BYTE *)*a1 + 20) != 0;
  *(_BYTE *)(*a2 + 21LL) = 0;
  *(_BYTE *)(*a2 + 22LL) = 0;
  v10 = (struct Concurrency::details::_ContinuationTaskHandleBase *)operator new(0x50uLL);
  if ( v10 )
    v10 = (struct Concurrency::details::_ContinuationTaskHandleBase *)Concurrency::task<unsigned char>::_ContinuationTaskHandle<unsigned char,void,_lambda_551b68cbe210aa81e3cebe54c7acd985_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_ContinuationTaskHandle<unsigned char,void,_lambda_551b68cbe210aa81e3cebe54c7acd985_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>(
                                                                        v10,
                                                                        a1,
                                                                        a2);
  Concurrency::details::_Task_impl_base::_ScheduleContinuation(*a1, v10);
  v11 = a6[1];
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  return a2;
}
