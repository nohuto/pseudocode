/*
 * XREFs of ??1?$ComPtr@VInkWorkspaceHostedAppsManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801618DC
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_InkWorkspaceHostedAppsManager_IUnknown__::_1_::dtor$2 @ 0x1801146FF (_Microsoft--WRL--Details--MakeAndInitialize_InkWorkspaceHostedAppsManager_IUnknown__ea_1801146FF.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIClickNote@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180075E00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180075E00.c)
 */

void __fastcall Microsoft::WRL::ComPtr<InkWorkspaceHostedAppsManager>::~ComPtr<InkWorkspaceHostedAppsManager>(
        Microsoft::WRL::ComPtr<InkWorkspaceHostedAppsManager> *this)
{
  InkWorkspaceHostedAppsManager *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IClickNote,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::ChainInterfaces<IDesktopPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IDragDropViewCreationHandler,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,IApplicationViewChangeListener,ITabletModeChangeListener,IPrivilegedOperationsConsumer> *)ptr);
  }
}
