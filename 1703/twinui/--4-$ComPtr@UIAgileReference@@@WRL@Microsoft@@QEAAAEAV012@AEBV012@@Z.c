/*
 * XREFs of ??4?$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1803016A0
 * Callers:
 *     ?DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18018E330 (-DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 *     ?UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180308D80 (-UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x18030B944 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 *     ?SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1804A7B14 (-SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSourc.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IAgileReference> *__fastcall Microsoft::WRL::ComPtr<IAgileReference>::operator=(
        Microsoft::WRL::ComPtr<IAgileReference> *this,
        const Microsoft::WRL::ComPtr<IAgileReference> *other)
{
  IAgileReference *ptr; // rbx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v5; // [rsp+30h] [rbp+8h] BYREF

  ptr = other->ptr_;
  if ( this->ptr_ != other->ptr_ )
  {
    if ( ptr )
      ptr->AddRef(other->ptr_);
    v5.ptr_ = (ICallingProcessInfo *)this->ptr_;
    this->ptr_ = ptr;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
  }
  return this;
}
