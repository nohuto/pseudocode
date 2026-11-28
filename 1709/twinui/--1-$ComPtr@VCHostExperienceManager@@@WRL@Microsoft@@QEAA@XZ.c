/*
 * XREFs of ??1?$ComPtr@VCHostExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180160C50
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CHostExperienceManager_IInspectable_IServiceProvider_____ptr64_&___ptr64__::_1_::dtor$2 @ 0x180114CC3 (_Microsoft--WRL--Details--MakeAndInitialize_CHostExperienceManager_IInspectable_ISe_ea_180114CC3.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800830D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceMa.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CHostExperienceManager>::~ComPtr<CHostExperienceManager>(
        Microsoft::WRL::ComPtr<CHostExperienceManager> *this)
{
  CHostExperienceManager *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::Release(ptr);
  }
}
