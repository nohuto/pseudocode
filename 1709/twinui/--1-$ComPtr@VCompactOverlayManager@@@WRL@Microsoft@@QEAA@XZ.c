/*
 * XREFs of ??1?$ComPtr@VCompactOverlayManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18016090C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CompactOverlayManager_IUnknown__::_1_::dtor$2 @ 0x18010F748 (_Microsoft--WRL--Details--MakeAndInitialize_CompactOverlayManager_IUnknown__--_1_--dtor$2.c)
 *     _FullscreenEventListener::FullscreenEventListener_::_1_::dtor$1 @ 0x18010F778 (_FullscreenEventListener--FullscreenEventListener_--_1_--dtor$1.c)
 *     _FullscreenEventListener::_FullscreenEventListener_::_1_::dtor$1 @ 0x1801E1B79 (_FullscreenEventListener--_FullscreenEventListener_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIFullScreenManager@@UIFullScreenManagerPriv@@UIFullScreenNotificationService@@UIFullScreenPositionerNotification@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001F880 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellC.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CompactOverlayManager>::~ComPtr<CompactOverlayManager>(
        Microsoft::WRL::ComPtr<CompactOverlayManager> *this)
{
  CompactOverlayManager *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IFullScreenManager,IFullScreenManagerPriv,IFullScreenNotificationService,IFullScreenPositionerNotification,IImmersiveMonitorNotification>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IGlobalRudeWindowManagerPriv,IGlobalRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IDesktopVisibilityChangesNotification> *)ptr);
  }
}
