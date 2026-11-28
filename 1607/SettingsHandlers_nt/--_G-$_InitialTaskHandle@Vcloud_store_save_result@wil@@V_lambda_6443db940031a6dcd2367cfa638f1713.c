/*
 * XREFs of ??_G?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_6443db940031a6dcd2367cfa638f1713_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@UEAAPEAXI@Z @ 0x18026A060
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_6443db940031a6dcd2367cfa638f1713_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@UEAA@XZ @ 0x180266A84 (--1-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_6443db940031a6dcd2367cfa638f1713_.c)
 */

_QWORD *__fastcall Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_6443db940031a6dcd2367cfa638f1713_,Concurrency::details::_TypeSelectorNoAsync>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_6443db940031a6dcd2367cfa638f1713_,Concurrency::details::_TypeSelectorNoAsync>::~_InitialTaskHandle<wil::cloud_store_save_result,_lambda_6443db940031a6dcd2367cfa638f1713_,Concurrency::details::_TypeSelectorNoAsync>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
