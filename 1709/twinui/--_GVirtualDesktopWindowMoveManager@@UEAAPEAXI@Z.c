/*
 * XREFs of ??_GVirtualDesktopWindowMoveManager@@UEAAPEAXI@Z @ 0x18044BE00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x180021B50 (-InternalRelease@-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180021C10 (-InternalRelease@-$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

VirtualDesktopWindowMoveManager *__fastcall VirtualDesktopWindowMoveManager::`scalar deleting destructor'(
        VirtualDesktopWindowMoveManager *this,
        char a2)
{
  VirtualDesktopWindowMoveManager::PendingMove *parray; // rcx
  IVirtualDesktopManagerPrivate *ptr; // rcx

  parray = this->m_pendingMoves._parray;
  if ( parray )
  {
    CoTaskMemFree(parray);
    this->m_pendingMoves._parray = 0LL;
  }
  this->m_pendingMoves._celem = 0LL;
  this->m_pendingMoves._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::InternalRelease(&this->m_visibilityPolicy);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewCollection);
  Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::InternalRelease(&this->m_desktopCollection);
  ptr = this->m_desktopManager.ptr_;
  if ( ptr )
  {
    this->m_desktopManager.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->marshaller_);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
