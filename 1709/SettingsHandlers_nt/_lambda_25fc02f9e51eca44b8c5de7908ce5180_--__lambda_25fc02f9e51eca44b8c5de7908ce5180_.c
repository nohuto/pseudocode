/*
 * XREFs of _lambda_25fc02f9e51eca44b8c5de7908ce5180_::__lambda_25fc02f9e51eca44b8c5de7908ce5180_ @ 0x1801D25BC
 * Callers:
 *     _lambda_8729c94c3f5ef7b21e3096934b361e24_::operator() @ 0x18002DA44 (_lambda_8729c94c3f5ef7b21e3096934b361e24_--operator().c)
 *     __lambda_8729c94c3f5ef7b21e3096934b361e24_::operator()_::_1_::dtor$1 @ 0x18002DBD9 (__lambda_8729c94c3f5ef7b21e3096934b361e24_--operator()_--_1_--dtor$1.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_d5c61f338ed90b8f1c81a470ba1e7c85___ @ 0x1801C7560 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_d5c6.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_25fc02f9e51eca44b8c5de7908ce5180___ @ 0x1801CA78C (wil--cloud_store--RunWithTelemetry__lambda_25fc02f9e51eca44b8c5de7908ce5180___.c)
 *     _lambda_d5c61f338ed90b8f1c81a470ba1e7c85_::__lambda_d5c61f338ed90b8f1c81a470ba1e7c85_ @ 0x1801D2688 (_lambda_d5c61f338ed90b8f1c81a470ba1e7c85_--__lambda_d5c61f338ed90b8f1c81a470ba1e7c85_.c)
 *     _lambda_eb02e0150b802de6d4f2f71d508d0a7a_::__lambda_eb02e0150b802de6d4f2f71d508d0a7a_ @ 0x1801D2694 (_lambda_eb02e0150b802de6d4f2f71d508d0a7a_--__lambda_eb02e0150b802de6d4f2f71d508d0a7a_.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_d5c61f338ed90b8f1c81a470ba1e7c85__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_d5c61f338ed90b8f1c81a470ba1e7c85__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x1801D2920 (std--_Func_impl_std--_Callable_obj__lambda_d5c61f338ed90b8f1c81a470ba1e7c85__0__std_ea_1801D2920.c)
 *     Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_d5c61f338ed90b8f1c81a470ba1e7c85__Concurrency::details::_TypeSelectorNoAsync_::__InitialTaskHandle_wil::cloud_store_save_result__lambda_d5c61f338ed90b8f1c81a470ba1e7c85__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1801D29C8 (Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_stor_ea_1801D29C8.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1801D9DE4 (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URa.c)
 */

void __fastcall lambda_25fc02f9e51eca44b8c5de7908ce5180_::__lambda_25fc02f9e51eca44b8c5de7908ce5180_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx

  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)(a1 + 72));
  std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::_Tidy(a1 + 56);
  operator delete(*(void **)(a1 + 56));
  v2 = *(std::_Ref_count_base **)(a1 + 48);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = *(std::_Ref_count_base **)(a1 + 32);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
}
