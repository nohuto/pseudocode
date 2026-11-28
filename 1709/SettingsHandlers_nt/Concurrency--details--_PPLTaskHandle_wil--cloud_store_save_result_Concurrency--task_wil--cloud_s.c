/*
 * XREFs of Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_26216c96e6fb4d30fb51c21f81bf4f38__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1800CA468
 * Callers:
 *     ??$_InvokeBridge@U?$_PPLTaskHandle@Vcloud_store_save_result@wil@@U?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_26216c96e6fb4d30fb51c21f81bf4f38_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@@_UnrealizedChore@details@pplx@@KAXPEAX@Z @ 0x1800C72E0 (--$_InvokeBridge@U-$_PPLTaskHandle@Vcloud_store_save_result@wil@@U-$_InitialTaskHandle@Vcloud_st.c)
 * Callees:
 *     Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_26216c96e6fb4d30fb51c21f81bf4f38__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800CE004 (Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_stor_ea_1800CE004.c)
 *     ?_TransitionedToStarted@?$_Task_impl@E@details@Concurrency@@QEAA_NXZ @ 0x1801363F8 (-_TransitionedToStarted@-$_Task_impl@E@details@Concurrency@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_26216c96e6fb4d30fb51c21f81bf4f38__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  _BYTE v6[32]; // [rsp+38h] [rbp-20h] BYREF

  if ( (unsigned __int8)Concurrency::details::_Task_impl<unsigned char>::_TransitionedToStarted(*(_QWORD *)(a1 + 24)) )
  {
    try
    {
      Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_26216c96e6fb4d30fb51c21f81bf4f38__Concurrency::details::_TypeSelectorNoAsync_::_Init(a1);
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
      __ExceptionPtrCreate(v6);
      __ExceptionPtrCurrentException(v6);
      Concurrency::details::_Task_impl_base::_CancelWithException(
        *(Concurrency::details::_Task_impl_base **)(a1 + 24),
        (const struct std::exception_ptr *)v6);
      __ExceptionPtrDestroy(v6);
    }
  }
}
