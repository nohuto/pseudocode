/*
 * XREFs of ??1CShellSnapComponent@@UEAA@XZ @ 0x1803EA500
 * Callers:
 *     ??_GCShellSnapComponent@@UEAAPEAXI@Z @ 0x1803EA6B8 (--_GCShellSnapComponent@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCImmersiveShellComponent@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180163CE8 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCImmersiveShellComponent@@@Det.c)
 */

void __fastcall CShellSnapComponent::~CShellSnapComponent(CShellSnapComponent *this)
{
  ISnapServiceProviderInternal *ptr; // rcx
  IWindowManagementEvents *v3; // rcx
  IInputTracker *v4; // rcx
  ISnapAssistController *v5; // rcx
  ISnapHotkeyHandler *v6; // rcx

  ptr = this->_spSnapServiceProvider.ptr_;
  if ( ptr )
  {
    this->_spSnapServiceProvider.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v3 = this->_spWindowManagementEvents.ptr_;
  if ( v3 )
  {
    this->_spWindowManagementEvents.ptr_ = 0LL;
    v3->Release(v3);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spTabletModePositionerManager);
  v4 = this->_spInputTracker.ptr_;
  if ( v4 )
  {
    this->_spInputTracker.ptr_ = 0LL;
    v4->Release(v4);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spTabletModeController);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spSettingsCache);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spMultitaskingViewServiceProvider);
  v5 = this->_spSnapAssistController.ptr_;
  if ( v5 )
  {
    this->_spSnapAssistController.ptr_ = 0LL;
    v5->Release(v5);
  }
  v6 = this->_spHotkeyHandler.ptr_;
  if ( v6 )
  {
    this->_spHotkeyHandler.ptr_ = 0LL;
    v6->Release(v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spWindowModel);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spViewCollection);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spMonManager);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
}
