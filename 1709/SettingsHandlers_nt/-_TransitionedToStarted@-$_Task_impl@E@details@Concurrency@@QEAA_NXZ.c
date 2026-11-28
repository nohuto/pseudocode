/*
 * XREFs of ?_TransitionedToStarted@?$_Task_impl@E@details@Concurrency@@QEAA_NXZ @ 0x1801363F8
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_26216c96e6fb4d30fb51c21f81bf4f38__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1800CA468 (Concurrency--details--_PPLTaskHandle_wil--cloud_store_save_result_Concurrency--task_wil--cloud_s.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_unsigned_char_void__lambda_46bcd20538be875b834c828d87b6132d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x18012CADC (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_Continuati.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075__std::integral_constant_bool_1__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x18012CC24 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_18012CC24.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_05c8e75cd69bad7926271c4f6803d06d__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x18012CD6C (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_InitialTas.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_28234a5da7300f4b318342b252b5c4b8__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x18012CF48 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_18012CF48.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_67376dacdcbc8defca871dffbe4ae28f__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x18012D124 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_18012D124.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_96846a4bf9c728d8ac8fb2f96a38676f__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x18012D300 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_18012D300.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__void__lambda_eee2c6c77ed3ba2891a71106d787637e__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x1801D3824 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_wil--cloud_sto_ea_1801D3824.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__void__lambda_0c6c34b0b714905d7e39aa6fc61b6fac__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x1801D396C (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_wil--cloud_sto_ea_1801D396C.c)
 *     Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_850582288c0f075ad29f2bb3b211f2da__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1801D3DB4 (Concurrency--details--_PPLTaskHandle_wil--cloud_store_save_result_Concurrency--task_ea_1801D3DB4.c)
 *     Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_d5c61f338ed90b8f1c81a470ba1e7c85__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1801D3EFC (Concurrency--details--_PPLTaskHandle_wil--cloud_store_save_result_Concurrency--task_ea_1801D3EFC.c)
 * Callees:
 *     <none>
 */

char __fastcall Concurrency::details::_Task_impl<unsigned char>::_TransitionedToStarted(__int64 a1)
{
  char v2; // di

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
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 40));
  return v2;
}
