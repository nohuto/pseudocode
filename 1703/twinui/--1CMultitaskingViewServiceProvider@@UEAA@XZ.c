/*
 * XREFs of ??1CMultitaskingViewServiceProvider@@UEAA@XZ @ 0x180312E40
 * Callers:
 *     ??_GCMultitaskingViewServiceProvider@@UEAAPEAXI@Z @ 0x180312FE4 (--_GCMultitaskingViewServiceProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800528A0 (-InternalRelease@-$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ @ 0x18007958C (-InternalRelease@-$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@@Details@23@$00$00@Details@WRL@Microsoft@@UEAA@XZ @ 0x18018CAFC (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VCImmersiveShellC.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x1801B5A6C (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ??1ForegroundStaging@@QEAA@XZ @ 0x180312F8C (--1ForegroundStaging@@QEAA@XZ.c)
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
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
}
