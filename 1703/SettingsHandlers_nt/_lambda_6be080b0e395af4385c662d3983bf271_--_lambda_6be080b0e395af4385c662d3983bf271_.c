/*
 * XREFs of _lambda_6be080b0e395af4385c662d3983bf271_::_lambda_6be080b0e395af4385c662d3983bf271_ @ 0x180212D8C
 * Callers:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____lambda_53e19a87b892bb9f00d246cf0b834e8e___ @ 0x1801F3ACC (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--task_.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_6be080b0e395af4385c662d3983bf271___ @ 0x1801F3C54 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_1801F3C54.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_TaskInitWithFunctor_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___lambda_53e19a87b892bb9f00d246cf0b834e8e___ @ 0x18020FAE0 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--_Task.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_TaskInitWithFunctor_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_6be080b0e395af4385c662d3983bf271___ @ 0x18020FB78 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_18020FB78.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_53e19a87b892bb9f00d246cf0b834e8e__0__std::allocator_std::_Func_class_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x18021A3D0 (std--_Func_impl_std--_Callable_obj__lambda_53e19a87b892bb9f00d246cf0b834e8e__0__std_ea_18021A3D0.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_6be080b0e395af4385c662d3983bf271__0__std::allocator_std::_Func_class_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x18021A460 (std--_Func_impl_std--_Callable_obj__lambda_6be080b0e395af4385c662d3983bf271__0__std_ea_18021A460.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___lambda_53e19a87b892bb9f00d246cf0b834e8e__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x18021AE94 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--_Init.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_6be080b0e395af4385c662d3983bf271__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x18021AFD8 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_18021AFD8.c)
 * Callees:
 *     _lambda_b35561802bc2236a7bac32327c242e22_::_lambda_b35561802bc2236a7bac32327c242e22__0 @ 0x180212E14 (_lambda_b35561802bc2236a7bac32327c242e22_--_lambda_b35561802bc2236a7bac32327c242e22__0.c)
 */

__int64 __fastcall lambda_6be080b0e395af4385c662d3983bf271_::_lambda_6be080b0e395af4385c662d3983bf271_(
        __int64 a1,
        __int64 a2)
{
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  lambda_b35561802bc2236a7bac32327c242e22_::_lambda_b35561802bc2236a7bac32327c242e22__0(a1 + 40, a2 + 40);
  return a1;
}
