/*
 * XREFs of ??_EVirtualDesktopsApi@@UEAAPEAXI@Z @ 0x18044C170
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x180021B50 (-InternalRelease@-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180021C10 (-InternalRelease@-$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

VirtualDesktopsApi *__fastcall VirtualDesktopsApi::`vector deleting destructor'(VirtualDesktopsApi *this, char a2)
{
  IVirtualDesktopLock *ptr; // rcx
  IVirtualDesktopWindowMoveManager *v5; // rcx
  IVirtualDesktopManagerPrivate *v6; // rcx

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewCollection);
  ptr = this->m_lock.ptr_;
  if ( ptr )
  {
    this->m_lock.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = this->m_windowMoveManager.ptr_;
  if ( v5 )
  {
    this->m_windowMoveManager.ptr_ = 0LL;
    v5->Release(v5);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::InternalRelease(&this->m_desktopVisibilityPolicy);
  Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::InternalRelease(&this->m_desktopCollection);
  v6 = this->m_desktopManager.ptr_;
  if ( v6 )
  {
    this->m_desktopManager.ptr_ = 0LL;
    v6->Release(v6);
  }
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->marshaller_);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
