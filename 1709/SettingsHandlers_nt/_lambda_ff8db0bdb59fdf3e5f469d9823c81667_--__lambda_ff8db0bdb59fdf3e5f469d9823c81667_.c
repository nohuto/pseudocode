/*
 * XREFs of _lambda_ff8db0bdb59fdf3e5f469d9823c81667_::__lambda_ff8db0bdb59fdf3e5f469d9823c81667_ @ 0x1801D269C
 * Callers:
 *     _lambda_c12c3795cf14235fa367e4af7bbb9442_::operator() @ 0x18002DBE8 (_lambda_c12c3795cf14235fa367e4af7bbb9442_--operator().c)
 *     __lambda_c12c3795cf14235fa367e4af7bbb9442_::operator()_::_1_::dtor$1 @ 0x18002DD8C (__lambda_c12c3795cf14235fa367e4af7bbb9442_--operator()_--_1_--dtor$1.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_850582288c0f075ad29f2bb3b211f2da___ @ 0x1801C73DC (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_8505.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_ff8db0bdb59fdf3e5f469d9823c81667___ @ 0x1801CAAA0 (wil--cloud_store--RunWithTelemetry__lambda_ff8db0bdb59fdf3e5f469d9823c81667___.c)
 *     _lambda_850582288c0f075ad29f2bb3b211f2da_::__lambda_850582288c0f075ad29f2bb3b211f2da_ @ 0x1801D2674 (_lambda_850582288c0f075ad29f2bb3b211f2da_--__lambda_850582288c0f075ad29f2bb3b211f2da_.c)
 *     _lambda_b3a45da064e3f0bca84daf9b9a0b9656_::__lambda_b3a45da064e3f0bca84daf9b9a0b9656_ @ 0x1801D2680 (_lambda_b3a45da064e3f0bca84daf9b9a0b9656_--__lambda_b3a45da064e3f0bca84daf9b9a0b9656_.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_850582288c0f075ad29f2bb3b211f2da__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_850582288c0f075ad29f2bb3b211f2da__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x1801D28F4 (std--_Func_impl_std--_Callable_obj__lambda_850582288c0f075ad29f2bb3b211f2da__0__std_ea_1801D28F4.c)
 *     Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_850582288c0f075ad29f2bb3b211f2da__Concurrency::details::_TypeSelectorNoAsync_::__InitialTaskHandle_wil::cloud_store_save_result__lambda_850582288c0f075ad29f2bb3b211f2da__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1801D299C (Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_stor_ea_1801D299C.c)
 * Callees:
 *     ??1?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180014A4C (--1-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@RemoteDesktop.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x1801BE4A8 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1801D9E00 (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 */

void __fastcall lambda_ff8db0bdb59fdf3e5f469d9823c81667_::__lambda_ff8db0bdb59fdf3e5f469d9823c81667_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx

  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)(a1 + 176));
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Tidy(a1 + 160);
  operator delete(*(void **)(a1 + 160));
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)(a1 + 88));
  std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>(a1 + 56);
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
