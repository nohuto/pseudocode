/*
 * XREFs of ??1?$ComPtr@VCShellExperienceDispatcher@@@WRL@Microsoft@@QEAA@XZ @ 0x18015FE30
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CShellExperienceDispatcher_IUnknown__::_1_::dtor$2 @ 0x180114BA8 (_Microsoft--WRL--Details--MakeAndInitialize_CShellExperienceDispatcher_IUnknown__--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@UIShellExperienceDispatcher@Experience@Shell@Internal@8@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@8@UIShellExperienceNotification@@UIClosable@78@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049410 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImme.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CShellExperienceDispatcher>::~ComPtr<CShellExperienceDispatcher>(
        Microsoft::WRL::ComPtr<CShellExperienceDispatcher> *this)
{
  CShellExperienceDispatcher *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>::Release(ptr);
  }
}
