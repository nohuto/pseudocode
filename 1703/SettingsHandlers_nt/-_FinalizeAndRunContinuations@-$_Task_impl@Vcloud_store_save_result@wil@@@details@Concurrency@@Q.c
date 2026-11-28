/*
 * XREFs of ?_FinalizeAndRunContinuations@?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@QEAAXVcloud_store_save_result@wil@@@Z @ 0x1800EB2F0
 * Callers:
 *     Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_29acf63ccb9c30523f709ffe84d4e4e0__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800EBAA0 (Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_stor_ea_1800EBAA0.c)
 *     Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_0e7e258dc9a7325498881c2ba1512d20__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x18021B110 (Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_stor_ea_18021B110.c)
 *     Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_2757cb3b9caeeea3ce18846004c5b753__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x18021B220 (Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_stor_ea_18021B220.c)
 * Callees:
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1800ED440 (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_Task_impl<wil::cloud_store_save_result>::_FinalizeAndRunContinuations(
        Concurrency::details::_Task_impl_base *this,
        __int64 a2)
{
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+40h] [rbp+8h]

  *((_QWORD *)this + 20) = a2;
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
