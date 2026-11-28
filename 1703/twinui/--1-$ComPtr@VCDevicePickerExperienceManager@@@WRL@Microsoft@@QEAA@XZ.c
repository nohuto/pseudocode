/*
 * XREFs of ??1?$ComPtr@VCDevicePickerExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180263D98
 * Callers:
 *     _CDevicePickerExperienceManager::OnViewHidden_::_1_::dtor$1 @ 0x180264B76 (_CDevicePickerExperienceManager--OnViewHidden_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UILightDismissNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180265000 (-Release@-$RuntimeClass@U-$InterfaceList@UIDevicePickerExperienceManager@Experience_ea_180265000.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CDevicePickerExperienceManager>::~ComPtr<CDevicePickerExperienceManager>(
        Microsoft::WRL::ComPtr<CDevicePickerExperienceManager> *this)
{
  CDevicePickerExperienceManager *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(ptr);
  }
}
