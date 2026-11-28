/*
 * XREFs of ??1TabletModeController@@UEAA@XZ @ 0x18047391C
 * Callers:
 *     ??_ETabletModeController@@UEAAPEAXI@Z @ 0x180473E6C (--_ETabletModeController@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800570D0 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x1800818B0 (--1-$CTSmartObj@PEAUHKEY__@@V-$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x18008FF9C (--1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TabletModeController::~TabletModeController(TabletModeController *this)
{
  unsigned __int64 i; // rsi
  HWND__ **parray; // rcx
  IWindowManagementEvents *ptr; // rcx
  unsigned __int64 j; // rsi
  IPrivilegedTabletModeOperations *v6; // rcx

  CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&this->m_cachedModeTriggerVolatileKey);
  if ( this->m_tabletModeAvailabilityListeners._rgspCallbacks._parray )
  {
    for ( i = 0LL; i < this->m_tabletModeAvailabilityListeners._rgspCallbacks._celem; ++i )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_tabletModeAvailabilityListeners._rgspCallbacks._parray[i]);
    CoTaskMemFree(this->m_tabletModeAvailabilityListeners._rgspCallbacks._parray);
    this->m_tabletModeAvailabilityListeners._rgspCallbacks._parray = 0LL;
  }
  this->m_tabletModeAvailabilityListeners._rgspCallbacks._celem = 0LL;
  this->m_tabletModeAvailabilityListeners._rgspCallbacks._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_tabletModeAvailabilityListeners);
  parray = this->m_coverWindows._parray;
  if ( parray )
  {
    CoTaskMemFree(parray);
    this->m_coverWindows._parray = 0LL;
  }
  this->m_coverWindows._celem = 0LL;
  this->m_coverWindows._celemCapacity = 0LL;
  ptr = this->m_windowManagementEvents.ptr_;
  if ( ptr )
  {
    this->m_windowManagementEvents.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  if ( this->m_eventListeners._rgspCallbacks._parray )
  {
    for ( j = 0LL; j < this->m_eventListeners._rgspCallbacks._celem; ++j )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_eventListeners._rgspCallbacks._parray[j]);
    CoTaskMemFree(this->m_eventListeners._rgspCallbacks._parray);
    this->m_eventListeners._rgspCallbacks._parray = 0LL;
  }
  this->m_eventListeners._rgspCallbacks._celem = 0LL;
  this->m_eventListeners._rgspCallbacks._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_eventListeners);
  TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode(&this->m_tmcSwitchActivity);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->m_hideWallpaperIcons);
  v6 = this->m_tabletModeOperations.ptr_;
  if ( v6 )
  {
    this->m_tabletModeOperations.ptr_ = 0LL;
    v6->Release(v6);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_monitorManager);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>>>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>>>,1,1>((Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil> > >,1,1> *)this);
}
