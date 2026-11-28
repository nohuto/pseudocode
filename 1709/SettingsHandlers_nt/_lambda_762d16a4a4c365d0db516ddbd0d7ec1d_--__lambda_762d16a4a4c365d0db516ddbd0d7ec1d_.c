/*
 * XREFs of _lambda_762d16a4a4c365d0db516ddbd0d7ec1d_::__lambda_762d16a4a4c365d0db516ddbd0d7ec1d_ @ 0x1800C977C
 * Callers:
 *     _lambda_b60bb3578c14947ce297cdcaa8fa543e_::operator() @ 0x180025D30 (_lambda_b60bb3578c14947ce297cdcaa8fa543e_--operator().c)
 *     __lambda_b60bb3578c14947ce297cdcaa8fa543e_::operator()_::_1_::dtor$1 @ 0x180025E9E (__lambda_b60bb3578c14947ce297cdcaa8fa543e_--operator()_--_1_--dtor$1.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_26216c96e6fb4d30fb51c21f81bf4f38___ @ 0x1800C5B5C (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_2621.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_762d16a4a4c365d0db516ddbd0d7ec1d___ @ 0x1800C68C0 (wil--cloud_store--RunWithTelemetry__lambda_762d16a4a4c365d0db516ddbd0d7ec1d___.c)
 *     _lambda_26216c96e6fb4d30fb51c21f81bf4f38_::__lambda_26216c96e6fb4d30fb51c21f81bf4f38_ @ 0x1800C9770 (_lambda_26216c96e6fb4d30fb51c21f81bf4f38_--__lambda_26216c96e6fb4d30fb51c21f81bf4f38_.c)
 *     _lambda_a39b3ec0e7e4303e3de88050cca6f2e1_::__lambda_a39b3ec0e7e4303e3de88050cca6f2e1_ @ 0x1800C97C0 (_lambda_a39b3ec0e7e4303e3de88050cca6f2e1_--__lambda_a39b3ec0e7e4303e3de88050cca6f2e1_.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_26216c96e6fb4d30fb51c21f81bf4f38__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_26216c96e6fb4d30fb51c21f81bf4f38__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x1800C9900 (std--_Func_impl_std--_Callable_obj__lambda_26216c96e6fb4d30fb51c21f81bf4f38__0__std_ea_1800C9900.c)
 *     Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_26216c96e6fb4d30fb51c21f81bf4f38__Concurrency::details::_TypeSelectorNoAsync_::__InitialTaskHandle_wil::cloud_store_save_result__lambda_26216c96e6fb4d30fb51c21f81bf4f38__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1800C992C (Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_store_save_result.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

void __fastcall lambda_762d16a4a4c365d0db516ddbd0d7ec1d_::__lambda_762d16a4a4c365d0db516ddbd0d7ec1d_(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx

  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(a1 + 8);
  v2 = (std::_Ref_count_base *)a1[6];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)a1[4];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = (std::_Ref_count_base *)a1[1];
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
}
