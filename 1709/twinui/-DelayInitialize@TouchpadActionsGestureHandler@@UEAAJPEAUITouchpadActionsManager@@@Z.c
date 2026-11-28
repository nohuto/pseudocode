/*
 * XREFs of ?DelayInitialize@TouchpadActionsGestureHandler@@UEAAJPEAUITouchpadActionsManager@@@Z @ 0x18006EC40
 * Callers:
 *     ?PerformDelayedInitialization@TouchpadActionsComponent@@UEAAJXZ @ 0x18006E940 (-PerformDelayedInitialization@TouchpadActionsComponent@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x180021AE0 (-InternalRelease@-$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadActionsGestureHandler::DelayInitialize(
        TouchpadActionsGestureHandler *this,
        ITouchpadActionsManager *actionsManager)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopFactory> v5; // [rsp+30h] [rbp+8h] BYREF

  if ( this->m_actionsManager.ptr_ != actionsManager )
  {
    if ( actionsManager )
      actionsManager->AddRef(actionsManager);
    v5.ptr_ = (IVirtualDesktopFactory *)this->m_actionsManager.ptr_;
    this->m_actionsManager.ptr_ = actionsManager;
    Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease(&v5);
  }
  return 0LL;
}
