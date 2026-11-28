/*
 * XREFs of ??1TabletModePositionerManager@@UEAA@XZ @ 0x180419EE8
 * Callers:
 *     ??_GTabletModePositionerManager@@UEAAPEAXI@Z @ 0x18041A184 (--_GTabletModePositionerManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A71C4 (-InternalRelease@-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCImmersiveShellComponent@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180163CE8 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCImmersiveShellComponent@@@Det.c)
 */

void __fastcall TabletModePositionerManager::~TabletModePositionerManager(TabletModePositionerManager *this)
{
  IWindowManagementEvents *ptr; // rcx
  IPrivilegedPresentationOperations *v3; // rcx
  unsigned __int64 i; // rsi

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_monitorManager);
  ptr = this->m_windowManagementEvents.ptr_;
  if ( ptr )
  {
    this->m_windowManagementEvents.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v3 = this->m_privilegedPresentationOperations.ptr_;
  if ( v3 )
  {
    this->m_privilegedPresentationOperations.ptr_ = 0LL;
    v3->Release(v3);
  }
  if ( this->m_layoutChangedListeners._rgspCallbacks._parray )
  {
    for ( i = 0LL; i < this->m_layoutChangedListeners._rgspCallbacks._celem; ++i )
      Microsoft::WRL::ComPtr<IGITCookieObject>::InternalRelease(&this->m_layoutChangedListeners._rgspCallbacks._parray[i]);
    CoTaskMemFree(this->m_layoutChangedListeners._rgspCallbacks._parray);
    this->m_layoutChangedListeners._rgspCallbacks._parray = 0LL;
  }
  this->m_layoutChangedListeners._rgspCallbacks._celem = 0LL;
  this->m_layoutChangedListeners._rgspCallbacks._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_layoutChangedListeners);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
}
