/*
 * XREFs of _lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::__lambda_19f67257f2da6a5eff6c3528e1a2b1d7_ @ 0x1800E3384
 * Callers:
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_29acf63ccb9c30523f709ffe84d4e4e0___ @ 0x1800D51CC (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_29ac.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_19f67257f2da6a5eff6c3528e1a2b1d7___ @ 0x1800DA6B0 (wil--cloud_store--RunWithTelemetry__lambda_19f67257f2da6a5eff6c3528e1a2b1d7___.c)
 *     _lambda_29acf63ccb9c30523f709ffe84d4e4e0_::__lambda_29acf63ccb9c30523f709ffe84d4e4e0_ @ 0x1800E33C8 (_lambda_29acf63ccb9c30523f709ffe84d4e4e0_--__lambda_29acf63ccb9c30523f709ffe84d4e4e0_.c)
 *     _lambda_5ccc4e50b7f92689249b2a059d489016_::__lambda_5ccc4e50b7f92689249b2a059d489016_ @ 0x1800E33D4 (_lambda_5ccc4e50b7f92689249b2a059d489016_--__lambda_5ccc4e50b7f92689249b2a059d489016_.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_29acf63ccb9c30523f709ffe84d4e4e0__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_29acf63ccb9c30523f709ffe84d4e4e0__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x1800E3758 (std--_Func_impl_std--_Callable_obj__lambda_29acf63ccb9c30523f709ffe84d4e4e0__0__std_ea_1800E3758.c)
 *     Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_29acf63ccb9c30523f709ffe84d4e4e0__Concurrency::details::_TypeSelectorNoAsync_::__InitialTaskHandle_wil::cloud_store_save_result__lambda_29acf63ccb9c30523f709ffe84d4e4e0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1800E3784 (Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_store_save_result.c)
 *     _lambda_80aee7df850324891a832e0b782afb17_::operator() @ 0x1800E5250 (_lambda_80aee7df850324891a832e0b782afb17_--operator().c)
 *     __lambda_80aee7df850324891a832e0b782afb17_::operator()_::_1_::dtor$1 @ 0x1800E53AD (__lambda_80aee7df850324891a832e0b782afb17_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

void __fastcall lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::__lambda_19f67257f2da6a5eff6c3528e1a2b1d7_(_QWORD *a1)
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
