/*
 * XREFs of ??R?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV_lambda_027b24fdc917679ec1076693e33759e9_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@QEBAXXZ @ 0x180111948
 * Callers:
 *     ??$_InvokeBridge@U?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV_lambda_027b24fdc917679ec1076693e33759e9_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@@_UnrealizedChore@details@pplx@@KAXPEAX@Z @ 0x18010F200 (--$_InvokeBridge@U-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@XXV_lambda_027b24fdc917679ec10766.c)
 * Callees:
 *     ?_Continue@?$_ContinuationTaskHandle@XXV_lambda_027b24fdc917679ec1076693e33759e9_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x18011CB18 (-_Continue@-$_ContinuationTaskHandle@XXV_lambda_027b24fdc917679ec1076693e33759e9_@@U-$integral_c.c)
 *     ?_TransitionedToStarted@?$_Task_impl@E@details@Concurrency@@QEAA_NXZ @ 0x180123214 (-_TransitionedToStarted@-$_Task_impl@E@details@Concurrency@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,_lambda_027b24fdc917679ec1076693e33759e9_,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::operator()(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  const struct std::exception_ptr *v6; // rax
  _BYTE v7[32]; // [rsp+38h] [rbp-20h] BYREF

  if ( (unsigned __int8)Concurrency::details::_Task_impl<unsigned char>::_TransitionedToStarted(*(_QWORD *)(a1 + 40)) )
  {
    try
    {
      Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,_lambda_027b24fdc917679ec1076693e33759e9_,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(a1);
    }
    catch ( pplx::task_canceled )
    {
      v2 = *(_QWORD *)(a1 + 40);
      v3 = v2 + 24;
      LOBYTE(v3) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v2 + 8LL))(
        v2,
        v3,
        0LL,
        0LL,
        v2 + 24);
      return;
    }
    catch ( pplx::details::_Interruption_exception )
    {
      v4 = *(_QWORD *)(a1 + 40);
      v5 = v4 + 24;
      LOBYTE(v5) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v4 + 8LL))(
        v4,
        v5,
        0LL,
        0LL,
        v4 + 24);
      return;
    }
    catch ( ... )
    {
      v6 = (const struct std::exception_ptr *)std::current_exception(v7);
      Concurrency::details::_Task_impl_base::_CancelWithException(
        *(Concurrency::details::_Task_impl_base **)(a1 + 40),
        v6);
      __ExceptionPtrDestroy(v7);
    }
  }
}
