/*
 * XREFs of ??1VirtualDesktopAcessibility@@UEAA@XZ @ 0x18044C64C
 * Callers:
 *     ??_EVirtualDesktopAcessibility@@UEAAPEAXI@Z @ 0x18044C7A0 (--_EVirtualDesktopAcessibility@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180021C10 (-InternalRelease@-$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1SmartCookie@@QEAA@XZ @ 0x1801E1BD0 (--1SmartCookie@@QEAA@XZ.c)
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
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->marshaller_);
}
