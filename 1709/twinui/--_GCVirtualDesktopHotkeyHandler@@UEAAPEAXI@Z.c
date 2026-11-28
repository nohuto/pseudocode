/*
 * XREFs of ??_GCVirtualDesktopHotkeyHandler@@UEAAPEAXI@Z @ 0x18044B910
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

CVirtualDesktopHotkeyHandler *__fastcall CVirtualDesktopHotkeyHandler::`scalar deleting destructor'(
        CVirtualDesktopHotkeyHandler *this,
        char a2)
{
  IVirtualDesktopLock *ptr; // rcx
  IVirtualDesktopSwitchAnimator *v5; // rcx
  IVirtualDesktopManagerPrivate *v6; // rcx

  ptr = this->_spLock.ptr_;
  if ( ptr )
  {
    this->_spLock.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = this->_spSwitchAnimator.ptr_;
  if ( v5 )
  {
    this->_spSwitchAnimator.ptr_ = 0LL;
    v5->Release(v5);
  }
  v6 = this->_spDesktopManager.ptr_;
  if ( v6 )
  {
    this->_spDesktopManager.ptr_ = 0LL;
    v6->Release(v6);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
