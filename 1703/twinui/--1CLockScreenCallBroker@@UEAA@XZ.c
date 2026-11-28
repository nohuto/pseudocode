/*
 * XREFs of ??1CLockScreenCallBroker@@UEAA@XZ @ 0x1802FD014
 * Callers:
 *     ??_GCLockScreenCallBroker@@UEAAPEAXI@Z @ 0x1802FD1B0 (--_GCLockScreenCallBroker@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180015C10 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x1801B5A6C (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 */

void __fastcall CLockScreenCallBroker::~CLockScreenCallBroker(CLockScreenCallBroker *this)
{
  IDCompositionDesktopDevicePartner *ptr; // rcx
  shell::TaskScheduler *obj; // rcx
  IImmersiveApplicationVisibilityOverride *v4; // rcx

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spdcVisualRoot);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spdcTarget);
  ptr = this->_spdcDevice.ptr_;
  if ( ptr )
  {
    this->_spdcDevice.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spCallUIPriv);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spApp);
  obj = this->_spAppLaunchTaskScheduler._obj;
  this->_spAppLaunchTaskScheduler._obj = 0LL;
  if ( obj )
    shell::TaskScheduler::`scalar deleting destructor'(obj);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spLayoutService);
  v4 = this->_spVisibilityOverride.ptr_;
  if ( v4 )
  {
    this->_spVisibilityOverride.ptr_ = 0LL;
    v4->Release(v4);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spMonitorManager);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spMonitorNotificationService);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spAppViewManager);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spAppManager);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spWindowMessageService);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spAppNotificationService);
  `vector destructor iterator'(
    (char *)this->_rgThumbnailVisualRecords,
    0x18uLL,
    2uLL,
    (void (__fastcall *)(CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *))Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>);
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
}
