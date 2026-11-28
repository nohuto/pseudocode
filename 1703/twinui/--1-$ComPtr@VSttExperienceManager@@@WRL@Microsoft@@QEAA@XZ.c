/*
 * XREFs of ??1?$ComPtr@VSttExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B12C
 * Callers:
 *     _SttExperienceManagerFactory::CreateInstance_::_1_::dtor$0 @ 0x1801410BE (_SttExperienceManagerFactory--CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_SttExperienceManager_SttExperienceManager__::_1_::dtor$0 @ 0x1801410CA (_Microsoft--WRL--Details--MakeAndInitialize_SttExperienceManager_SttExperienceManager__--_1_--dt.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveLayoutChanges@@U?$InterfaceList@UISttExperienceManager@SttInternal@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180043E20 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_180043E20.c)
 */

void __fastcall Microsoft::WRL::ComPtr<SttExperienceManager>::~ComPtr<SttExperienceManager>(
        Microsoft::WRL::ComPtr<SttExperienceManager> *this)
{
  SttExperienceManager *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<SttInternal::ISttExperienceManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(ptr);
  }
}
