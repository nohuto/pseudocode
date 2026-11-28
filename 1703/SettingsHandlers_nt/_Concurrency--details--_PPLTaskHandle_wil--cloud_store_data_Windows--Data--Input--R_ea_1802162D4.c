/*
 * XREFs of _Concurrency::details::_PPLTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_6be080b0e395af4385c662d3983bf271__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::catch$4 @ 0x1802162D4
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x1800EABC8 (-_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z.c)
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ @ 0x1800EE498 (-current_exception@std@@YA-AVexception_ptr@1@XZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Concurrency::details::_PPLTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_6be080b0e395af4385c662d3983bf271__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  const struct std::exception_ptr *v3; // rax

  v3 = (const struct std::exception_ptr *)std::current_exception((void *)(a2 + 56));
  Concurrency::details::_Task_impl_base::_CancelWithException(
    *(Concurrency::details::_Task_impl_base **)(*(_QWORD *)(a2 + 96) + 24LL),
    v3);
  __ExceptionPtrDestroy((void *)(a2 + 56));
  return &loc_180216239;
}
