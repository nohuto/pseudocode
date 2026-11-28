/*
 * XREFs of ??R?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_5324368cecc1700bf09dd4af1be54a48_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@QEBAXXZ @ 0x18010992C
 * Callers:
 *     ??$_InvokeBridge@U?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_5324368cecc1700bf09dd4af1be54a48_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@@_UnrealizedChore@details@pplx@@KAXPEAX@Z @ 0x180107150 (--$_InvokeBridge@U-$_PPLTaskHandle@EU-$_InitialTaskHandle@XV_lambda_5324368cecc1700bf09dd4af1be5.c)
 * Callees:
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_5324368cecc1700bf09dd4af1be54a48_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x180112CDC (-_Init@-$_InitialTaskHandle@XV_lambda_5324368cecc1700bf09dd4af1be54a48_@@U_TypeSelectorNoAsync@d.c)
 *     ?_TransitionedToStarted@?$_Task_impl@E@details@Concurrency@@QEAA_NXZ @ 0x180116200 (-_TransitionedToStarted@-$_Task_impl@E@details@Concurrency@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_5324368cecc1700bf09dd4af1be54a48_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>::operator()(
        __int64 a1)
{
  const struct std::exception_ptr *v2; // rax
  _QWORD *v3; // rdx
  _QWORD *v4; // rdx
  _QWORD v5[7]; // [rsp+0h] [rbp-58h] BYREF
  _BYTE v6[32]; // [rsp+38h] [rbp-20h] BYREF

  v5[6] = -2LL;
  if ( (unsigned __int8)Concurrency::details::_Task_impl<unsigned char>::_TransitionedToStarted(*(_QWORD *)(a1 + 24)) )
  {
    try
    {
      Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_5324368cecc1700bf09dd4af1be54a48_,Concurrency::details::_TypeSelectorNoAsync>::_Init(a1);
    }
    catch ( pplx::task_canceled )
    {
      v3 = v5;
      LOBYTE(v3) = 1;
      (*(void (__fastcall **)(_QWORD, _QWORD *, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 24) + 8LL))(
        *(_QWORD *)(a1 + 24),
        v3,
        0LL,
        0LL,
        *(_QWORD *)(a1 + 24) + 24LL);
      return;
    }
    catch ( pplx::details::_Interruption_exception )
    {
      v4 = v5;
      LOBYTE(v4) = 1;
      (*(void (__fastcall **)(_QWORD, _QWORD *, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 24) + 8LL))(
        *(_QWORD *)(a1 + 24),
        v4,
        0LL,
        0LL,
        *(_QWORD *)(a1 + 24) + 24LL);
      return;
    }
    catch ( ... )
    {
      v2 = (const struct std::exception_ptr *)std::current_exception(v6);
      Concurrency::details::_Task_impl_base::_CancelWithException(
        *(Concurrency::details::_Task_impl_base **)(a1 + 24),
        v2);
      __ExceptionPtrDestroy(v6);
    }
  }
}
