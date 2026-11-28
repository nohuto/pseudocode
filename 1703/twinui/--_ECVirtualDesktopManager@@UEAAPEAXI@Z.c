/*
 * XREFs of ??_ECVirtualDesktopManager@@UEAAPEAXI@Z @ 0x180480770
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ @ 0x180036DC8 (-InternalRelease@-$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x180076868 (-InternalRelease@-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180076964 (-InternalRelease@-$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x180076BD8 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

CVirtualDesktopManager *__fastcall CVirtualDesktopManager::`vector deleting destructor'(
        CVirtualDesktopManager *this,
        char a2)
{
  IVirtualDesktopLock *ptr; // rcx
  IVirtualDesktopForegroundPolicy *v5; // rcx

  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&this->_spCurrentDesktop);
  ptr = this->_spLock.ptr_;
  if ( ptr )
  {
    this->_spLock.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::InternalRelease(&this->_spPersistence);
  v5 = this->_spForegroundPolicy.ptr_;
  if ( v5 )
  {
    this->_spForegroundPolicy.ptr_ = 0LL;
    v5->Release(v5);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease(&this->_spNotifications);
  Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::InternalRelease(&this->_spVisibilityPolicy);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spViewCollection);
  Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::InternalRelease(&this->_spDesktopCollection);
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->marshaller_);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
