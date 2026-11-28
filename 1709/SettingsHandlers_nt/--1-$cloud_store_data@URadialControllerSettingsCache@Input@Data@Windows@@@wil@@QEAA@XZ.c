/*
 * XREFs of ??1?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1801D2C38
 * Callers:
 *     _wil::cloud_store::RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631____::_1_::dtor$0 @ 0x1801CA93A (_wil--cloud_store--RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631____--_1_--dtor$0.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$0 @ 0x1801D1408 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$4 @ 0x1801D2559 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--RadialControl_ea_1801D2559.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::__Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____::_1_::dtor$1 @ 0x1801D2B63 (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--Input--Radia_ea_1801D2B63.c)
 *     __lambda_13595b5386a0817b338783ee8ec5236d_::operator()_::_1_::dtor$0 @ 0x1801D353B (__lambda_13595b5386a0817b338783ee8ec5236d_--operator()_--_1_--dtor$0.c)
 *     __lambda_45491af93d255c2460999bf96b97e30f_::operator()_::_1_::dtor$0 @ 0x1801D3722 (__lambda_45491af93d255c2460999bf96b97e30f_--operator()_--_1_--dtor$0.c)
 *     __lambda_45491af93d255c2460999bf96b97e30f_::operator()_::_1_::dtor$2 @ 0x1801D372E (__lambda_45491af93d255c2460999bf96b97e30f_--operator()_--_1_--dtor$2.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__void__lambda_0c6c34b0b714905d7e39aa6fc61b6fac__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$0 @ 0x1801D7ADD (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_1801D7ADD.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__void__lambda_0c6c34b0b714905d7e39aa6fc61b6fac__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$9 @ 0x1801D7B2A (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_1801D7B2A.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_FinalizeAndRunContinuations_::_1_::dtor$0 @ 0x1801D87FC (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--Input--Radia_ea_1801D87FC.c)
 * Callees:
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1801D9DE4 (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URa.c)
 */

void __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::~cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1)
{
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)(a1 + 16));
  std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::_Tidy(a1);
  operator delete(*(void **)a1);
}
