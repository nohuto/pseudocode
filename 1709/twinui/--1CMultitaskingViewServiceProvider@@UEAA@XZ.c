/*
 * XREFs of ??1CMultitaskingViewServiceProvider@@UEAA@XZ @ 0x1802E5CDC
 * Callers:
 *     ??_GCMultitaskingViewServiceProvider@@UEAAPEAXI@Z @ 0x1802E5EC4 (--_GCMultitaskingViewServiceProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ @ 0x18002095C (-InternalRelease@-$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180052398 (-InternalRelease@-$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCImmersiveShellComponent@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180163CE8 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCImmersiveShellComponent@@@Det.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x180193F18 (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ??1ForegroundStaging@@QEAA@XZ @ 0x1802E5E28 (--1ForegroundStaging@@QEAA@XZ.c)
 */

void __fastcall CMultitaskingViewServiceProvider::~CMultitaskingViewServiceProvider(
        CMultitaskingViewServiceProvider *this)
{
  shell::TaskScheduler *obj; // rcx
  char *v3; // rcx
  ITabletModeViewManagerProxy *ptr; // rcx
  IPPIAllUpViewService *v5; // rcx
  IAllUpViewService *v6; // rcx
  IMultitaskingViewGestureHandler *v7; // rcx
  IMultitaskingViewHotKeyHandler *v8; // rcx

  ForegroundStaging::~ForegroundStaging(&this->_foregroundStaging);
  obj = this->_spTaskScheduler._obj;
  this->_spTaskScheduler._obj = 0LL;
  if ( obj )
    shell::TaskScheduler::`scalar deleting destructor'(obj);
  v3 = (char *)this->_ahEventShutdownMTVThread._obj;
  this->_ahEventShutdownMTVThread._obj = 0LL;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spApplicationViewCollection);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spIconLoader);
  ptr = this->_spTabletModeViewManagerProxy.ptr_;
  if ( ptr )
  {
    this->_spTabletModeViewManagerProxy.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::InternalRelease(&this->_spMTVVisibilityService);
  v5 = this->_spPPIAllUpViewService.ptr_;
  if ( v5 )
  {
    this->_spPPIAllUpViewService.ptr_ = 0LL;
    v5->Release(v5);
  }
  v6 = this->_spAllUpViewService.ptr_;
  if ( v6 )
  {
    this->_spAllUpViewService.ptr_ = 0LL;
    v6->Release(v6);
  }
  v7 = this->_spMTVGestureHandler.ptr_;
  if ( v7 )
  {
    this->_spMTVGestureHandler.ptr_ = 0LL;
    v7->Release(v7);
  }
  v8 = this->_spMTVHotKeyHandler.ptr_;
  if ( v8 )
  {
    this->_spMTVHotKeyHandler.ptr_ = 0LL;
    v8->Release(v8);
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewManager>::InternalRelease(&this->_spMTVManager);
  DeleteCriticalSection(&this->_cs);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
}
