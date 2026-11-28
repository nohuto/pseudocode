/*
 * XREFs of ??1?$ComPtr@VSttExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180161D54
 * Callers:
 *     _SttExperienceManagerFactory::CreateInstance_::_1_::dtor$0 @ 0x180114CF0 (_SttExperienceManagerFactory--CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_SttExperienceManager_SttExperienceManager__::_1_::dtor$2 @ 0x180114D08 (_Microsoft--WRL--Details--MakeAndInitialize_SttExperienceManager_SttExperienceManag_ea_180114D08.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UISttExperienceManager@SttInternal@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800771C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellCo.c)
 */

void __fastcall Microsoft::WRL::ComPtr<SttExperienceManager>::~ComPtr<SttExperienceManager>(
        Microsoft::WRL::ComPtr<SttExperienceManager> *this)
{
  SttExperienceManager *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Release(ptr);
  }
}
