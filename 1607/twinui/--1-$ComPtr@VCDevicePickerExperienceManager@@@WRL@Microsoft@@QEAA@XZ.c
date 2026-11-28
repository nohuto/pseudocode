/*
 * XREFs of ??1?$ComPtr@VCDevicePickerExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180362210
 * Callers:
 *     _CDevicePickerExperienceManager::OnViewHidden_::_1_::dtor$1 @ 0x1803630DD (_CDevicePickerExperienceManager--OnViewHidden_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UILightDismissNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803635B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDevicePickerExperienceManager@Experience_ea_1803635B0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CDevicePickerExperienceManager>::~ComPtr<CDevicePickerExperienceManager>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(result);
  }
  return result;
}
