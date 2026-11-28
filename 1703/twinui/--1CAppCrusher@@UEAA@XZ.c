/*
 * XREFs of ??1CAppCrusher@@UEAA@XZ @ 0x18019F6E4
 * Callers:
 *     ??_GCAppCrusher@@UEAAPEAXI@Z @ 0x18019FBF0 (--_GCAppCrusher@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@@Details@23@$00$00@Details@WRL@Microsoft@@UEAA@XZ @ 0x18018CAFC (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VCImmersiveShellC.c)
 */

void __fastcall CAppCrusher::~CAppCrusher(CAppCrusher *this)
{
  ITemporaryAppVisualArray *ptr; // rcx
  IShellTaskScheduler *v3; // rcx
  unsigned __int64 i; // rsi

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spCloseMonitor);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spPopupCallback);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spPopup);
  ptr = this->_info.spTempVisuals.ptr_;
  if ( ptr )
  {
    this->_info.spTempVisuals.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_info);
  v3 = this->_spCloseEventTaskScheduler.ptr_;
  if ( v3 )
  {
    this->_spCloseEventTaskScheduler.ptr_ = 0LL;
    v3->Release(v3);
  }
  if ( this->_eventListeners._rgspCallbacks._parray )
  {
    for ( i = 0LL; i < this->_eventListeners._rgspCallbacks._celem; ++i )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_eventListeners._rgspCallbacks._parray[i]);
    CoTaskMemFree(this->_eventListeners._rgspCallbacks._parray);
    this->_eventListeners._rgspCallbacks._parray = 0LL;
  }
  this->_eventListeners._rgspCallbacks._celem = 0LL;
  this->_eventListeners._rgspCallbacks._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_eventListeners);
  DeleteCriticalSection(&this->_cs);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
}
