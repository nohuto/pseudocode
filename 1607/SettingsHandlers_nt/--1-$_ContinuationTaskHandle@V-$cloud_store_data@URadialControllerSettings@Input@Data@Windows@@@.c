/*
 * XREFs of ??1?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XV_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@UEAA@XZ @ 0x180266884
 * Callers:
 *     ??_E?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XV_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@UEAAPEAXI@Z @ 0x180269C90 (--_E-$_ContinuationTaskHandle@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,void,_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::~_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,void,_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>(
        _QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx

  *a1 = &Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,void,_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
  v2 = (std::_Ref_count_base *)a1[8];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,void,_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::~_PPLTaskHandle<unsigned char,Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,void,_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>(a1);
}
