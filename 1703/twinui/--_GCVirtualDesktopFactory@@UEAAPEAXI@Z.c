/*
 * XREFs of ??_GCVirtualDesktopFactory@@UEAAPEAXI@Z @ 0x18047EA60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x180076868 (-InternalRelease@-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

CVirtualDesktopFactory *__fastcall CVirtualDesktopFactory::`scalar deleting destructor'(
        CVirtualDesktopFactory *this,
        char a2)
{
  IVirtualDesktopLock *ptr; // rcx

  ptr = this->_spLock.ptr_;
  if ( ptr )
  {
    this->_spLock.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::InternalRelease(&this->_spVisibilityPolicy);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
