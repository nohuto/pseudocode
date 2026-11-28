/*
 * XREFs of ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801D1ED0
 * Callers:
 *     _lambda_c12c3795cf14235fa367e4af7bbb9442_::operator() @ 0x18002DBE8 (_lambda_c12c3795cf14235fa367e4af7bbb9442_--operator().c)
 *     _lambda_ff8db0bdb59fdf3e5f469d9823c81667_::_lambda_ff8db0bdb59fdf3e5f469d9823c81667__0 @ 0x1801D17D0 (_lambda_ff8db0bdb59fdf3e5f469d9823c81667_--_lambda_ff8db0bdb59fdf3e5f469d9823c81667__0.c)
 *     _lambda_7cc96d5f93f0bbc8c2be9d17f5242554_::operator() @ 0x1801D373C (_lambda_7cc96d5f93f0bbc8c2be9d17f5242554_--operator().c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__void__lambda_eee2c6c77ed3ba2891a71106d787637e__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1801D77F8 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_1801D77F8.c)
 * Callees:
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x1800C8B34 (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
 *     ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@AEBV01@@Z @ 0x1801BDD60 (--0-$vector@HV-$allocator@H@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801BDEDC (--0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ??0?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA@AEBV01@AEBV?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@1@@Z @ 0x1801D1DFC (--0-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vect.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1,
        __int64 a2)
{
  std::vector<int>::vector<int>((_QWORD *)a1, (_DWORD **)a2);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(a2 + 28);
  Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers(
    (Windows::Data::Input::RadialControllerActionTriggers *)(a1 + 32),
    (const struct Windows::Data::Input::RadialControllerActionTriggers *)(a2 + 32));
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>(
    (__int64 *)(a1 + 104),
    (_QWORD *)(a2 + 104));
  ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>((_QWORD *)(a1 + 120), *(_QWORD *)(a2 + 120));
  *(_QWORD *)(a1 + 128) = *(_QWORD *)(a2 + 128);
  *(_BYTE *)(a1 + 136) = *(_BYTE *)(a2 + 136);
  *(_BYTE *)(a1 + 137) = *(_BYTE *)(a2 + 137);
  return a1;
}
