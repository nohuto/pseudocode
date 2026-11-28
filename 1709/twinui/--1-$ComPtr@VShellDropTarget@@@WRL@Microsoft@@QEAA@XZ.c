/*
 * XREFs of ??1?$ComPtr@VShellDropTarget@@@WRL@Microsoft@@QEAA@XZ @ 0x180160BC8
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_ShellDropTarget_IUnknown__::_1_::dtor$1 @ 0x180114780 (_Microsoft--WRL--Details--MakeAndInitialize_ShellDropTarget_IUnknown__--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationViewCompatibilityManager@@UIApplicationViewChangeListener@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180076650 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180076650.c)
 */

void __fastcall Microsoft::WRL::ComPtr<ShellDropTarget>::~ComPtr<ShellDropTarget>(
        Microsoft::WRL::ComPtr<ShellDropTarget> *this)
{
  ShellDropTarget *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::Release(ptr);
  }
}
