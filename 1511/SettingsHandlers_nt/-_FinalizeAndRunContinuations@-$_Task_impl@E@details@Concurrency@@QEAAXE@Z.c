/*
 * XREFs of ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180112624
 * Callers:
 *     ?_Continue@?$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x180110D70 (-_Continue@-$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@U-$integral_c.c)
 *     ?_Continue@?$_ContinuationTaskHandle@XXV_lambda_2af8852b6d1d5111bded634e78971745_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x180110EA8 (-_Continue@-$_ContinuationTaskHandle@XXV_lambda_2af8852b6d1d5111bded634e78971745_@@U-$integral_c.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_5324368cecc1700bf09dd4af1be54a48_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x180112CDC (-_Init@-$_InitialTaskHandle@XV_lambda_5324368cecc1700bf09dd4af1be54a48_@@U_TypeSelectorNoAsync@d.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x180112DD0 (-_Init@-$_InitialTaskHandle@XV_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@U_TypeSelectorNoAsync@d.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_93c01105bf8db68b510a265c81b79ad7_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x180112EC4 (-_Init@-$_InitialTaskHandle@XV_lambda_93c01105bf8db68b510a265c81b79ad7_@@U_TypeSelectorNoAsync@d.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x180112FB8 (-_Init@-$_InitialTaskHandle@XV_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@U_TypeSelectorNoAsync@d.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1801130AC (-_Init@-$_InitialTaskHandle@XV_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@U_TypeSelectorNoAsync@d.c)
 *     ?_RegisterTask@?$task_completion_event@E@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@Z @ 0x180115248 (-_RegisterTask@-$task_completion_event@E@Concurrency@@AEAAXAEBV-$shared_ptr@U-$_Task_impl@E@deta.c)
 *     ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x180116724 (-set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z.c)
 * Callees:
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x180115758 (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(
        Concurrency::details::_Task_impl_base *this,
        char a2)
{
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+40h] [rbp+8h]

  *((_BYTE *)this + 160) = a2;
  lpCriticalSection = (_RTL_CRITICAL_SECTION *)((char *)this + 40);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  if ( *((_DWORD *)this + 4) == 4 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  else
  {
    *((_DWORD *)this + 4) = 3;
    LeaveCriticalSection(lpCriticalSection);
    SetEvent(*((HANDLE *)this + 1));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations(this);
  }
}
