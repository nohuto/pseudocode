/*
 * XREFs of ??1VirtualPinnedAppsHandler@@UEAA@XZ @ 0x1804862A0
 * Callers:
 *     ??_EVirtualPinnedAppsHandler@@UEAAPEAXI@Z @ 0x180486360 (--_EVirtualPinnedAppsHandler@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x180038E98 (-InternalRelease@-$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x180076868 (-InternalRelease@-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall VirtualPinnedAppsHandler::~VirtualPinnedAppsHandler(VirtualPinnedAppsHandler *this)
{
  std::wstring *Myfirst; // rdi
  std::wstring *Mylast; // rsi
  IVirtualDesktopLock *ptr; // rcx
  IVirtualDesktopManagerPrivate *v5; // rcx

  Myfirst = this->m_pinnedAppIds._Myfirst;
  if ( Myfirst )
  {
    Mylast = this->m_pinnedAppIds._Mylast;
    while ( Myfirst != Mylast )
      std::wstring::_Tidy(Myfirst++, 1, 0LL);
    operator delete(this->m_pinnedAppIds._Myfirst);
    this->m_pinnedAppIds._Myfirst = 0LL;
    this->m_pinnedAppIds._Mylast = 0LL;
    this->m_pinnedAppIds._Myend = 0LL;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewCollection);
  ptr = this->m_lock.ptr_;
  if ( ptr )
  {
    this->m_lock.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::InternalRelease(&this->m_visibilityPolicy);
  Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::InternalRelease(&this->m_registryHelpers);
  v5 = this->m_desktopManager.ptr_;
  if ( v5 )
  {
    this->m_desktopManager.ptr_ = 0LL;
    v5->Release(v5);
  }
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->marshaller_);
}
