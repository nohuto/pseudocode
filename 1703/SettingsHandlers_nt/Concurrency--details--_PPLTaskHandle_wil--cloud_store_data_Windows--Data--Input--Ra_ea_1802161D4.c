/*
 * XREFs of Concurrency::details::_PPLTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_6be080b0e395af4385c662d3983bf271__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1802161D4
 * Callers:
 *     ??$_InvokeBridge@U?$_PPLTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lambda_6be080b0e395af4385c662d3983bf271_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@@_UnrealizedChore@details@pplx@@KAXPEAX@Z @ 0x18020E670 (--$_InvokeBridge@U-$_PPLTaskHandle@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data.c)
 * Callees:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_6be080b0e395af4385c662d3983bf271__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x18021AFD8 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_18021AFD8.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_PPLTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_6be080b0e395af4385c662d3983bf271__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()(
        __int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  const struct std::exception_ptr *v7; // rax
  _BYTE v8[32]; // [rsp+38h] [rbp-20h] BYREF
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+68h] [rbp+10h]

  v2 = *(_QWORD *)(a1 + 24);
  lpCriticalSection = (_RTL_CRITICAL_SECTION *)(v2 + 40);
  EnterCriticalSection((LPCRITICAL_SECTION)(v2 + 40));
  if ( *(_DWORD *)(v2 + 16) == 4 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  else
  {
    *(_DWORD *)(v2 + 16) = 1;
    LeaveCriticalSection(lpCriticalSection);
    try
    {
      Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_6be080b0e395af4385c662d3983bf271__Concurrency::details::_TypeSelectorNoAsync_::_Init(a1);
    }
    catch ( pplx::task_canceled )
    {
      v3 = *(_QWORD *)(a1 + 24);
      v4 = v3 + 24;
      LOBYTE(v4) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v3 + 8LL))(
        v3,
        v4,
        0LL,
        0LL,
        v3 + 24);
      return;
    }
    catch ( pplx::details::_Interruption_exception )
    {
      v5 = *(_QWORD *)(a1 + 24);
      v6 = v5 + 24;
      LOBYTE(v6) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v5 + 8LL))(
        v5,
        v6,
        0LL,
        0LL,
        v5 + 24);
      return;
    }
    catch ( ... )
    {
      v7 = (const struct std::exception_ptr *)std::current_exception(v8);
      Concurrency::details::_Task_impl_base::_CancelWithException(
        *(Concurrency::details::_Task_impl_base **)(a1 + 24),
        v7);
      __ExceptionPtrDestroy(v8);
    }
  }
}
