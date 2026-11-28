/*
 * XREFs of ??1?$ComPtr@VOOBEExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801618BC
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CredentialResetExperienceManager_IUnknown__::_1_::dtor$1 @ 0x18011268D (_Microsoft--WRL--Details--MakeAndInitialize_CredentialResetExperienceManager_IUnkno_ea_18011268D.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180077930 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExpe.c)
 */

void __fastcall Microsoft::WRL::ComPtr<OOBEExperienceManager>::~ComPtr<OOBEExperienceManager>(
        Microsoft::WRL::ComPtr<CredentialResetExperienceManager> *this)
{
  CredentialResetExperienceManager *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::Release(ptr);
  }
}
