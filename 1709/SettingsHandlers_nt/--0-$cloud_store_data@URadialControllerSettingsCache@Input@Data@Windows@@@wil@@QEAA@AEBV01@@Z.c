/*
 * XREFs of ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801D203C
 * Callers:
 *     _lambda_8729c94c3f5ef7b21e3096934b361e24_::operator() @ 0x18002DA44 (_lambda_8729c94c3f5ef7b21e3096934b361e24_--operator().c)
 *     _lambda_25fc02f9e51eca44b8c5de7908ce5180_::_lambda_25fc02f9e51eca44b8c5de7908ce5180__0 @ 0x1801D1558 (_lambda_25fc02f9e51eca44b8c5de7908ce5180_--_lambda_25fc02f9e51eca44b8c5de7908ce5180__0.c)
 *     _lambda_45491af93d255c2460999bf96b97e30f_::operator() @ 0x1801D3688 (_lambda_45491af93d255c2460999bf96b97e30f_--operator().c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__void__lambda_0c6c34b0b714905d7e39aa6fc61b6fac__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1801D79AC (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_1801D79AC.c)
 * Callees:
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x1800C8B34 (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
 *     ??0?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@QEAA@AEBV01@AEBV?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@1@@Z @ 0x1801D1D80 (--0-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadial.c)
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        __int64 a2)
{
  std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>(
    (__int64 *)a1,
    (_QWORD *)a2);
  ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>((_QWORD *)(a1 + 16), *(_QWORD *)(a2 + 16));
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  *(_BYTE *)(a1 + 33) = *(_BYTE *)(a2 + 33);
  return a1;
}
