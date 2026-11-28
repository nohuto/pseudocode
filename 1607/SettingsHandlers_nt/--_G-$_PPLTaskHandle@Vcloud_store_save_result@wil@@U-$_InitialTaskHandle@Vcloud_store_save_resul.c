/*
 * XREFs of ??_G?$_PPLTaskHandle@Vcloud_store_save_result@wil@@U?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_6443db940031a6dcd2367cfa638f1713_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@UEAAPEAXI@Z @ 0x18026A1E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_PPLTaskHandle@Vcloud_store_save_result@wil@@U?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_6443db940031a6dcd2367cfa638f1713_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@UEAA@XZ @ 0x180266BC4 (--1-$_PPLTaskHandle@Vcloud_store_save_result@wil@@U-$_InitialTaskHandle@Vcloud_store_save_result.c)
 */

_QWORD *__fastcall Concurrency::details::_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_6443db940031a6dcd2367cfa638f1713_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  Concurrency::details::_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_6443db940031a6dcd2367cfa638f1713_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>::~_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_6443db940031a6dcd2367cfa638f1713_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
