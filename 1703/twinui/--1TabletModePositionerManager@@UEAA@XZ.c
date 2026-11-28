/*
 * XREFs of ??1TabletModePositionerManager@@UEAA@XZ @ 0x180454828
 * Callers:
 *     ??_GTabletModePositionerManager@@UEAAPEAXI@Z @ 0x180454A70 (--_GTabletModePositionerManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@@Details@23@$00$00@Details@WRL@Microsoft@@UEAA@XZ @ 0x18018CAFC (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VCImmersiveShellC.c)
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
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_layoutChangedListeners._rgspCallbacks._parray[i]);
    CoTaskMemFree(this->m_layoutChangedListeners._rgspCallbacks._parray);
    this->m_layoutChangedListeners._rgspCallbacks._parray = 0LL;
  }
  this->m_layoutChangedListeners._rgspCallbacks._celem = 0LL;
  this->m_layoutChangedListeners._rgspCallbacks._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_layoutChangedListeners);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
}
