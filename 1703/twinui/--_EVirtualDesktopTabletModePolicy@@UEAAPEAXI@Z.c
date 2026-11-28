/*
 * XREFs of ??_EVirtualDesktopTabletModePolicy@@UEAAPEAXI@Z @ 0x180483CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x180076868 (-InternalRelease@-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180076964 (-InternalRelease@-$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

VirtualDesktopTabletModePolicy *__fastcall VirtualDesktopTabletModePolicy::`vector deleting destructor'(
        VirtualDesktopTabletModePolicy *this,
        char a2)
{
  IVirtualDesktopLock *ptr; // rcx
  IVirtualDesktopManagerPrivate *v5; // rcx

  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->m_suspendedModifications);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&this->m_desktopModeVirtualDesktop);
  ptr = this->m_lock.ptr_;
  if ( ptr )
  {
    this->m_lock.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::InternalRelease(&this->m_virtualDesktopVisibilityPolicy);
  v5 = this->m_virtualDesktopManager.ptr_;
  if ( v5 )
  {
    this->m_virtualDesktopManager.ptr_ = 0LL;
    v5->Release(v5);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::InternalRelease(&this->m_virtualDesktops);
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->marshaller_);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
