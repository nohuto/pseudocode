/*
 * XREFs of ??_G?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_bcfc7e966661cc53cba1c728cadb07fa_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@UEAAPEAXI@Z @ 0x180269FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_bcfc7e966661cc53cba1c728cadb07fa_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@UEAA@XZ @ 0x180266A24 (--1-$_InitialTaskHandle@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@.c)
 */

_QWORD *__fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,_lambda_bcfc7e966661cc53cba1c728cadb07fa_,Concurrency::details::_TypeSelectorNoAsync>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,_lambda_bcfc7e966661cc53cba1c728cadb07fa_,Concurrency::details::_TypeSelectorNoAsync>::~_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,_lambda_bcfc7e966661cc53cba1c728cadb07fa_,Concurrency::details::_TypeSelectorNoAsync>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
