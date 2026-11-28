/*
 * XREFs of ?_TransitionedToStarted@?$_Task_impl@E@details@Concurrency@@QEAA_NXZ @ 0x180116200
 * Callers:
 *     ??R?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@QEBAXXZ @ 0x1801096D4 (--R-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@U-.c)
 *     ??R?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV_lambda_2af8852b6d1d5111bded634e78971745_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@QEBAXXZ @ 0x180109800 (--R-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@XXV_lambda_2af8852b6d1d5111bded634e78971745_@@U-.c)
 *     ??R?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_5324368cecc1700bf09dd4af1be54a48_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@QEBAXXZ @ 0x18010992C (--R-$_PPLTaskHandle@EU-$_InitialTaskHandle@XV_lambda_5324368cecc1700bf09dd4af1be54a48_@@U_TypeSe.c)
 *     ??R?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@QEBAXXZ @ 0x180109A58 (--R-$_PPLTaskHandle@EU-$_InitialTaskHandle@XV_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@U_TypeSe.c)
 *     ??R?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_93c01105bf8db68b510a265c81b79ad7_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@QEBAXXZ @ 0x180109B84 (--R-$_PPLTaskHandle@EU-$_InitialTaskHandle@XV_lambda_93c01105bf8db68b510a265c81b79ad7_@@U_TypeSe.c)
 *     ??R?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@QEBAXXZ @ 0x180109CB0 (--R-$_PPLTaskHandle@EU-$_InitialTaskHandle@XV_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@U_TypeSe.c)
 *     ??R?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@QEBAXXZ @ 0x180109DDC (--R-$_PPLTaskHandle@EU-$_InitialTaskHandle@XV_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@U_TypeSe.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
char __fastcall Concurrency::details::_Task_impl<unsigned char>::_TransitionedToStarted(__int64 a1)
{
  char v2; // bl
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+40h] [rbp+8h]

  lpCriticalSection = (_RTL_CRITICAL_SECTION *)(a1 + 40);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 40));
  if ( *(_DWORD *)(a1 + 16) == 4 )
  {
    v2 = 0;
  }
  else
  {
    v2 = 1;
    *(_DWORD *)(a1 + 16) = 1;
  }
  LeaveCriticalSection(lpCriticalSection);
  return v2;
}
