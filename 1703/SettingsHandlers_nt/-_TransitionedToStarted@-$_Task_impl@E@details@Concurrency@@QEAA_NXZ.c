/*
 * XREFs of ?_TransitionedToStarted@?$_Task_impl@E@details@Concurrency@@QEAA_NXZ @ 0x18010B350
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_29acf63ccb9c30523f709ffe84d4e4e0__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1800E54B8 (Concurrency--details--_PPLTaskHandle_wil--cloud_store_save_result_Concurrency--task_wil--cloud_s.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_unsigned_char_void__lambda_46bcd20538be875b834c828d87b6132d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x18010062C (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_Continuati.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075__std::integral_constant_bool_1__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x180100738 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_180100738.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_05c8e75cd69bad7926271c4f6803d06d__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x180100844 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_InitialTas.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_28234a5da7300f4b318342b252b5c4b8__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x180100950 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_180100950.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_67376dacdcbc8defca871dffbe4ae28f__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x180100A5C (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_180100A5C.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_96846a4bf9c728d8ac8fb2f96a38676f__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x180100B68 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_180100B68.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__void__lambda_eee2c6c77ed3ba2891a71106d787637e__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x180215E6C (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_wil--cloud_sto_ea_180215E6C.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__void__lambda_0c6c34b0b714905d7e39aa6fc61b6fac__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x180215F78 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_wil--cloud_sto_ea_180215F78.c)
 *     Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_0e7e258dc9a7325498881c2ba1512d20__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x180216324 (Concurrency--details--_PPLTaskHandle_wil--cloud_store_save_result_Concurrency--task_ea_180216324.c)
 *     Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_2757cb3b9caeeea3ce18846004c5b753__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x180216430 (Concurrency--details--_PPLTaskHandle_wil--cloud_store_save_result_Concurrency--task_ea_180216430.c)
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
