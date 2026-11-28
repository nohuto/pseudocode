/*
 * XREFs of ??1?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180214968
 * Callers:
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::_RadialControllerSingleton_::_1_::dtor$4 @ 0x18001AC37 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--_RadialContro_ea_18001AC37.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631____::_1_::dtor$0 @ 0x18020A3B5 (_wil--cloud_store--RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631____--_1_--dtor$0.c)
 *     _wil::cloud_store::call_load_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$3 @ 0x180210E13 (_wil--cloud_store--call_load_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$3.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$0 @ 0x18021275B (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$4 @ 0x180213D96 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--RadialControl_ea_180213D96.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::__Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____::_1_::dtor$1 @ 0x180214413 (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--Input--Radia_ea_180214413.c)
 *     __lambda_13595b5386a0817b338783ee8ec5236d_::operator()_::_1_::dtor$0 @ 0x180215376 (__lambda_13595b5386a0817b338783ee8ec5236d_--operator()_--_1_--dtor$0.c)
 *     __lambda_45491af93d255c2460999bf96b97e30f_::operator()_::_1_::dtor$0 @ 0x180215716 (__lambda_45491af93d255c2460999bf96b97e30f_--operator()_--_1_--dtor$0.c)
 *     __lambda_45491af93d255c2460999bf96b97e30f_::operator()_::_1_::dtor$2 @ 0x180215722 (__lambda_45491af93d255c2460999bf96b97e30f_--operator()_--_1_--dtor$2.c)
 *     __lambda_a950a646e6ae66d146d16d80a6cd7383_::operator()_::_1_::dtor$5 @ 0x180215C8B (__lambda_a950a646e6ae66d146d16d80a6cd7383_--operator()_--_1_--dtor$5.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__void__lambda_0c6c34b0b714905d7e39aa6fc61b6fac__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$0 @ 0x18021A071 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_18021A071.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__void__lambda_0c6c34b0b714905d7e39aa6fc61b6fac__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$6 @ 0x18021A0BD (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_18021A0BD.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_FinalizeAndRunContinuations_::_1_::dtor$0 @ 0x18021AE29 (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--Input--Radia_ea_18021AE29.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_6be080b0e395af4385c662d3983bf271__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$2 @ 0x18021B101 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_18021B101.c)
 * Callees:
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18021C61C (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URa.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

void __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::~cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
        void **a1)
{
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(a1 + 2);
  std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::_Tidy(a1);
  operator delete(*a1);
}
