/*
 * XREFs of ??1?$ComPtr@VCDevicePickerExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180244444
 * Callers:
 *     _CDevicePickerExperienceManager::OnViewHidden_::_1_::dtor$1 @ 0x1802451FD (_CDevicePickerExperienceManager--OnViewHidden_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180245620 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDev_ea_180245620.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CDevicePickerExperienceManager>::~ComPtr<CDevicePickerExperienceManager>(
        Microsoft::WRL::ComPtr<CDevicePickerExperienceManager> *this)
{
  CDevicePickerExperienceManager *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::Release(ptr);
  }
}
