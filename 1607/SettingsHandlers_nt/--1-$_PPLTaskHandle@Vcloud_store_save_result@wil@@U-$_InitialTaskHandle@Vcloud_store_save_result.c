/*
 * XREFs of ??1?$_PPLTaskHandle@Vcloud_store_save_result@wil@@U?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_6443db940031a6dcd2367cfa638f1713_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@UEAA@XZ @ 0x180266BC4
 * Callers:
 *     _Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_6443db940031a6dcd2367cfa638f1713__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_6443db940031a6dcd2367cfa638f1713__Concurrency::details::_TypeSelectorNoAsync__::_1_::dtor$0 @ 0x1802637B5 (_Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_store_save_resul.c)
 *     ??1?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_6443db940031a6dcd2367cfa638f1713_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@UEAA@XZ @ 0x180266A84 (--1-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_6443db940031a6dcd2367cfa638f1713_.c)
 *     ??_G?$_PPLTaskHandle@Vcloud_store_save_result@wil@@U?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_6443db940031a6dcd2367cfa638f1713_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@UEAAPEAXI@Z @ 0x18026A1E0 (--_G-$_PPLTaskHandle@Vcloud_store_save_result@wil@@U-$_InitialTaskHandle@Vcloud_store_save_resul.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void **__fastcall Concurrency::details::_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_6443db940031a6dcd2367cfa638f1713_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>::~_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_6443db940031a6dcd2367cfa638f1713_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>(
        _QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx
  void **result; // rax

  *a1 = &Concurrency::details::_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_6443db940031a6dcd2367cfa638f1713_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>::`vftable';
  v2 = (std::_Ref_count_base *)a1[4];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  result = &pplx::details::_Chore::`vftable';
  *a1 = &pplx::details::_Chore::`vftable';
  return result;
}
