/*
 * XREFs of ??R?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@QEBAXXZ @ 0x1801096D4
 * Callers:
 *     ??$_InvokeBridge@U?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@@_UnrealizedChore@details@pplx@@KAXPEAX@Z @ 0x180107130 (--$_InvokeBridge@U-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe.c)
 * Callees:
 *     ?_Continue@?$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x180110D70 (-_Continue@-$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@U-$integral_c.c)
 *     ?_TransitionedToStarted@?$_Task_impl@E@details@Concurrency@@QEAA_NXZ @ 0x180116200 (-_TransitionedToStarted@-$_Task_impl@E@details@Concurrency@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_ContinuationTaskHandle<unsigned char,void,_lambda_551b68cbe210aa81e3cebe54c7acd985_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::operator()(
        __int64 a1)
{
  const struct std::exception_ptr *v2; // rax
  _QWORD *v3; // rdx
  _QWORD *v4; // rdx
  _QWORD v5[7]; // [rsp+0h] [rbp-58h] BYREF
  _BYTE v6[32]; // [rsp+38h] [rbp-20h] BYREF

  v5[6] = -2LL;
  if ( (unsigned __int8)Concurrency::details::_Task_impl<unsigned char>::_TransitionedToStarted(*(_QWORD *)(a1 + 40)) )
  {
    try
    {
      Concurrency::task<unsigned char>::_ContinuationTaskHandle<unsigned char,void,_lambda_551b68cbe210aa81e3cebe54c7acd985_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(a1);
    }
    catch ( pplx::task_canceled )
    {
      v3 = v5;
      LOBYTE(v3) = 1;
      (*(void (__fastcall **)(_QWORD, _QWORD *, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 40) + 8LL))(
        *(_QWORD *)(a1 + 40),
        v3,
        0LL,
        0LL,
        *(_QWORD *)(a1 + 40) + 24LL);
      return;
    }
    catch ( pplx::details::_Interruption_exception )
    {
      v4 = v5;
      LOBYTE(v4) = 1;
      (*(void (__fastcall **)(_QWORD, _QWORD *, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 40) + 8LL))(
        *(_QWORD *)(a1 + 40),
        v4,
        0LL,
        0LL,
        *(_QWORD *)(a1 + 40) + 24LL);
      return;
    }
    catch ( ... )
    {
      v2 = (const struct std::exception_ptr *)std::current_exception(v6);
      Concurrency::details::_Task_impl_base::_CancelWithException(
        *(Concurrency::details::_Task_impl_base **)(a1 + 40),
        v2);
      __ExceptionPtrDestroy(v6);
    }
  }
}
