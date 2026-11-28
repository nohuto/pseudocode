/*
 * XREFs of ??1?$ComPtr@VCExpansionExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180160CF8
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CExpansionExperienceManager_IInspectable_IServiceProvider_____ptr64_&___ptr64__::_1_::dtor$2 @ 0x180114C63 (_Microsoft--WRL--Details--MakeAndInitialize_CExpansionExperienceManager_IInspectabl_ea_180114C63.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180083510 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIExpansionExperie.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CExpansionExperienceManager>::~ComPtr<CExpansionExperienceManager>(
        Microsoft::WRL::ComPtr<CExpansionExperienceManager> *this)
{
  CExpansionExperienceManager *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IExpansionExperienceManager,ILightDismissNotification>::Release(ptr);
  }
}
