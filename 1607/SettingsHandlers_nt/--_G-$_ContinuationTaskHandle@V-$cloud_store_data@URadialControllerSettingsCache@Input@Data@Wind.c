/*
 * XREFs of ??_G?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XV_lambda_d75968891d6bb824fb99b3045141ba9f_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@UEAAPEAXI@Z @ 0x180269CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XV_lambda_d75968891d6bb824fb99b3045141ba9f_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@UEAA@XZ @ 0x1802668B8 (--1-$_ContinuationTaskHandle@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windo.c)
 */

_QWORD *__fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,void,_lambda_d75968891d6bb824fb99b3045141ba9f_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,void,_lambda_d75968891d6bb824fb99b3045141ba9f_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::~_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,void,_lambda_d75968891d6bb824fb99b3045141ba9f_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
