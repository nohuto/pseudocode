/*
 * XREFs of _lambda_29acf63ccb9c30523f709ffe84d4e4e0_::_lambda_29acf63ccb9c30523f709ffe84d4e4e0_ @ 0x1800E0A1C
 * Callers:
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_29acf63ccb9c30523f709ffe84d4e4e0___ @ 0x1800D51CC (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_29ac.c)
 *     Concurrency::task_wil::cloud_store_save_result_::_TaskInitWithFunctor_wil::cloud_store_save_result__lambda_29acf63ccb9c30523f709ffe84d4e4e0___ @ 0x1800DC600 (Concurrency--task_wil--cloud_store_save_result_--_TaskInitWithFunctor_wil--cloud_store_save_resu.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_29acf63ccb9c30523f709ffe84d4e4e0__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1800EADF0 (std--_Func_impl_std--_Callable_obj__lambda_29acf63ccb9c30523f709ffe84d4e4e0__0__std_ea_1800EADF0.c)
 *     Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_29acf63ccb9c30523f709ffe84d4e4e0__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800EBAA0 (Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_stor_ea_1800EBAA0.c)
 * Callees:
 *     _lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::_lambda_19f67257f2da6a5eff6c3528e1a2b1d7__0 @ 0x1800E09B8 (_lambda_19f67257f2da6a5eff6c3528e1a2b1d7_--_lambda_19f67257f2da6a5eff6c3528e1a2b1d7__0.c)
 */

__int64 __fastcall lambda_29acf63ccb9c30523f709ffe84d4e4e0_::_lambda_29acf63ccb9c30523f709ffe84d4e4e0_(
        __int64 a1,
        __int64 a2)
{
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::_lambda_19f67257f2da6a5eff6c3528e1a2b1d7__0(a1 + 40, a2 + 40);
  return a1;
}
