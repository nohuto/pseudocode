/*
 * XREFs of ??_E?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_850582288c0f075ad29f2bb3b211f2da_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@UEAAPEAXI@Z @ 0x1801D4200
 * Callers:
 *     <none>
 * Callees:
 *     Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_850582288c0f075ad29f2bb3b211f2da__Concurrency::details::_TypeSelectorNoAsync_::__InitialTaskHandle_wil::cloud_store_save_result__lambda_850582288c0f075ad29f2bb3b211f2da__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1801D299C (Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_stor_ea_1801D299C.c)
 */

_QWORD *__fastcall Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_850582288c0f075ad29f2bb3b211f2da_,Concurrency::details::_TypeSelectorNoAsync>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_850582288c0f075ad29f2bb3b211f2da__Concurrency::details::_TypeSelectorNoAsync_::__InitialTaskHandle_wil::cloud_store_save_result__lambda_850582288c0f075ad29f2bb3b211f2da__Concurrency::details::_TypeSelectorNoAsync_(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
