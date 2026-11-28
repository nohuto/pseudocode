/*
 * XREFs of ?Cleanup@VirtualDesktopGestureHandler@@UEAAXXZ @ 0x180489DA0
 * Callers:
 *     ?CancelSwipe@VirtualDesktopGestureHandler@@UEAAJXZ @ 0x180489D00 (-CancelSwipe@VirtualDesktopGestureHandler@@UEAAJXZ.c)
 *     ?FinishSwipe@VirtualDesktopGestureHandler@@UEAAJHHHHI@Z @ 0x18048A950 (-FinishSwipe@VirtualDesktopGestureHandler@@UEAAJHHHHI@Z.c)
 *     ?StartSwipe@VirtualDesktopGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z @ 0x18048BCD0 (-StartSwipe@VirtualDesktopGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z.c)
 * Callees:
 *     ??_GVirtualDesktopGestureContext@@QEAAPEAXI@Z @ 0x180489B68 (--_GVirtualDesktopGestureContext@@QEAAPEAXI@Z.c)
 *     ?Uninitialize@VirtualDesktopGestureContext@@QEAAXXZ @ 0x18048C47C (-Uninitialize@VirtualDesktopGestureContext@@QEAAXXZ.c)
 */

void __fastcall VirtualDesktopGestureHandler::Cleanup(VirtualDesktopGestureHandler *this)
{
  IImmersiveMonitorManager *ptr; // rcx
  IImmersiveMonitorManager *v3; // rcx

  ptr = this->m_monitorManager.ptr_;
  if ( ptr )
  {
    VirtualDesktopGestureContext::Uninitialize((VirtualDesktopGestureContext *)ptr);
    v3 = this->m_monitorManager.ptr_;
    if ( v3 )
    {
      VirtualDesktopGestureContext::`scalar deleting destructor'((VirtualDesktopGestureContext *)v3);
      this->m_monitorManager.ptr_ = 0LL;
    }
  }
}
