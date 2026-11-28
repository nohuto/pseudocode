/*
 * XREFs of Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x180172ED4
 * Callers:
 *     ??$_InvokeBridge@U?$_PPLTaskHandle@JU?$_InitialTaskHandle@JV_lambda_48496eead70a3eb5395908cb55dea07d_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@J@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@@_UnrealizedChore@details@pplx@@KAXPEAX@Z @ 0x180172950 (--$_InvokeBridge@U-$_PPLTaskHandle@JU-$_InitialTaskHandle@JV_lambda_48496eead70a3eb5395908cb55de.c)
 * Callees:
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x180177E04 (Concurrency--task_long_--_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55_ea_180177E04.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()(
        __int64 a1)
{
  __int64 v2; // rsi
  _RTL_CRITICAL_SECTION *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  _BYTE v8[32]; // [rsp+38h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)(v2 + 40));
  v3 = (_RTL_CRITICAL_SECTION *)(v2 + 40);
  if ( *(_DWORD *)(v2 + 16) == 4 )
  {
    LeaveCriticalSection(v3);
  }
  else
  {
    *(_DWORD *)(v2 + 16) = 1;
    LeaveCriticalSection(v3);
    try
    {
      Concurrency::task_long_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync_::_Init(a1);
    }
    catch ( pplx::task_canceled )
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
    catch ( pplx::details::_Interruption_exception )
    {
      v6 = *(_QWORD *)(a1 + 24);
      v7 = v6 + 24;
      LOBYTE(v7) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v6 + 8LL))(
        v6,
        v7,
        0LL,
        0LL,
        v6 + 24);
      return;
    }
    catch ( ... )
    {
      __ExceptionPtrCreate(v8);
      __ExceptionPtrCurrentException(v8);
      Concurrency::details::_Task_impl_base::_CancelWithException(
        *(Concurrency::details::_Task_impl_base **)(a1 + 24),
        (const struct std::exception_ptr *)v8);
      __ExceptionPtrDestroy(v8);
    }
  }
}
