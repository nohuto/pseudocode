/*
 * XREFs of ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1801D2BF4
 * Callers:
 *     _wil::cloud_store::RunWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22____::_1_::dtor$0 @ 0x1801CAA5E (_wil--cloud_store--RunWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22____--_1_--dtor$0.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$0 @ 0x1801D11CC (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$3 @ 0x1801D2546 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--RadialControl_ea_1801D2546.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::__Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings____::_1_::dtor$1 @ 0x1801D2AE3 (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--Input--Radia_ea_1801D2AE3.c)
 *     __lambda_13f9233be50bdc365dbf3b8d0bdcbeb1_::operator()_::_1_::dtor$0 @ 0x1801D3634 (__lambda_13f9233be50bdc365dbf3b8d0bdcbeb1_--operator()_--_1_--dtor$0.c)
 *     __lambda_7cc96d5f93f0bbc8c2be9d17f5242554_::operator()_::_1_::dtor$0 @ 0x1801D3809 (__lambda_7cc96d5f93f0bbc8c2be9d17f5242554_--operator()_--_1_--dtor$0.c)
 *     __lambda_7cc96d5f93f0bbc8c2be9d17f5242554_::operator()_::_1_::dtor$2 @ 0x1801D3815 (__lambda_7cc96d5f93f0bbc8c2be9d17f5242554_--operator()_--_1_--dtor$2.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__void__lambda_eee2c6c77ed3ba2891a71106d787637e__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$0 @ 0x1801D7951 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--_Con.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__void__lambda_eee2c6c77ed3ba2891a71106d787637e__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$9 @ 0x1801D799E (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_1801D799E.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_FinalizeAndRunContinuations_::_1_::dtor$0 @ 0x1801D8756 (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--Input--Radia_ea_1801D8756.c)
 * Callees:
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x1801BE4A8 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1801D9E00 (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 */

void __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1)
{
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)(a1 + 120));
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Tidy(a1 + 104);
  operator delete(*(void **)(a1 + 104));
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)(a1 + 32));
  std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>(a1);
}
