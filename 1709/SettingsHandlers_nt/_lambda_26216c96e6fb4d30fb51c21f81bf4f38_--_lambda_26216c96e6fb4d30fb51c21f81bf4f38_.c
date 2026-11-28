/*
 * XREFs of _lambda_26216c96e6fb4d30fb51c21f81bf4f38_::_lambda_26216c96e6fb4d30fb51c21f81bf4f38_ @ 0x1800C8878
 * Callers:
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_26216c96e6fb4d30fb51c21f81bf4f38___ @ 0x1800C5B5C (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_2621.c)
 *     Concurrency::task_wil::cloud_store_save_result_::_TaskInitWithFunctor_wil::cloud_store_save_result__lambda_26216c96e6fb4d30fb51c21f81bf4f38___ @ 0x1800C7350 (Concurrency--task_wil--cloud_store_save_result_--_TaskInitWithFunctor_wil--cloud_store_save_resu.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_26216c96e6fb4d30fb51c21f81bf4f38__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1800CD7C0 (std--_Func_impl_std--_Callable_obj__lambda_26216c96e6fb4d30fb51c21f81bf4f38__0__std_ea_1800CD7C0.c)
 *     Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_26216c96e6fb4d30fb51c21f81bf4f38__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800CE004 (Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_stor_ea_1800CE004.c)
 * Callees:
 *     _lambda_762d16a4a4c365d0db516ddbd0d7ec1d_::_lambda_762d16a4a4c365d0db516ddbd0d7ec1d__0 @ 0x1800C8930 (_lambda_762d16a4a4c365d0db516ddbd0d7ec1d_--_lambda_762d16a4a4c365d0db516ddbd0d7ec1d__0.c)
 */

__int64 __fastcall lambda_26216c96e6fb4d30fb51c21f81bf4f38_::_lambda_26216c96e6fb4d30fb51c21f81bf4f38_(
        __int64 a1,
        __int64 a2)
{
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  lambda_762d16a4a4c365d0db516ddbd0d7ec1d_::_lambda_762d16a4a4c365d0db516ddbd0d7ec1d__0(a1 + 40, a2 + 40);
  return a1;
}
