/*
 * XREFs of ??1VirtualDesktopAcessibility@@UEAA@XZ @ 0x180485D3C
 * Callers:
 *     ??_EVirtualDesktopAcessibility@@UEAAPEAXI@Z @ 0x180485ED0 (--_EVirtualDesktopAcessibility@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180076964 (-InternalRelease@-$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1SmartCookie@@QEAA@XZ @ 0x1802003AC (--1SmartCookie@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall VirtualDesktopAcessibility::~VirtualDesktopAcessibility(VirtualDesktopAcessibility *this)
{
  IVirtualDesktopLock *ptr; // rcx
  IVirtualDesktopManagerPrivate *v3; // rcx

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->m_desktopName);
  ptr = this->m_lock.ptr_;
  if ( ptr )
  {
    this->m_lock.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&this->m_lastDesktopNotified);
  v3 = this->m_desktopManager.ptr_;
  if ( v3 )
  {
    this->m_desktopManager.ptr_ = 0LL;
    v3->Release(v3);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::InternalRelease(&this->m_desktopCollection);
  SmartCookie::~SmartCookie(&this->m_notificationsCookie);
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->marshaller_);
}
