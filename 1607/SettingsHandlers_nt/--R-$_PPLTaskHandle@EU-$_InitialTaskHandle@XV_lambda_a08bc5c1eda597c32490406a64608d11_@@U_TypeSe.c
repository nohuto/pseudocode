/*
 * XREFs of ??R?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_a08bc5c1eda597c32490406a64608d11_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@QEBAXXZ @ 0x180111B68
 * Callers:
 *     ??$_InvokeBridge@U?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_a08bc5c1eda597c32490406a64608d11_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@@_UnrealizedChore@details@pplx@@KAXPEAX@Z @ 0x18010F220 (--$_InvokeBridge@U-$_PPLTaskHandle@EU-$_InitialTaskHandle@XV_lambda_a08bc5c1eda597c32490406a6460.c)
 * Callees:
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_a08bc5c1eda597c32490406a64608d11_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x18011F1D0 (-_Init@-$_InitialTaskHandle@XV_lambda_a08bc5c1eda597c32490406a64608d11_@@U_TypeSelectorNoAsync@d.c)
 *     ?_TransitionedToStarted@?$_Task_impl@E@details@Concurrency@@QEAA_NXZ @ 0x180123214 (-_TransitionedToStarted@-$_Task_impl@E@details@Concurrency@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_a08bc5c1eda597c32490406a64608d11_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>::operator()(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  const struct std::exception_ptr *v6; // rax
  _BYTE v7[32]; // [rsp+38h] [rbp-20h] BYREF

  if ( (unsigned __int8)Concurrency::details::_Task_impl<unsigned char>::_TransitionedToStarted(*(_QWORD *)(a1 + 24)) )
  {
    try
    {
      Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_a08bc5c1eda597c32490406a64608d11_,Concurrency::details::_TypeSelectorNoAsync>::_Init(a1);
    }
    catch ( pplx::task_canceled )
    {
      v2 = *(_QWORD *)(a1 + 24);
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
      v4 = *(_QWORD *)(a1 + 24);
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
        *(Concurrency::details::_Task_impl_base **)(a1 + 24),
        v6);
      __ExceptionPtrDestroy(v7);
    }
  }
}
