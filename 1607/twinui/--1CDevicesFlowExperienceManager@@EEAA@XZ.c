/*
 * XREFs of ??1CDevicesFlowExperienceManager@@EEAA@XZ @ 0x180360CEC
 * Callers:
 *     ??_GCDevicesFlowExperienceManager@@EEAAPEAXI@Z @ 0x180360E70 (--_GCDevicesFlowExperienceManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ @ 0x180361AD4 (-_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CDevicesFlowExperienceManager::~CDevicesFlowExperienceManager(CDevicesFlowExperienceManager *this)
{
  __int64 v2; // rax
  _TP_TIMER *v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)this = &CDevicesFlowExperienceManager::`vftable'{for `Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager'};
  *((_QWORD *)this + 1) = &CDevicesFlowExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<ILaunchableShellExperience,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IDevicesFlowController,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &CDevicesFlowExperienceManager::`vftable'{for `ILaunchableShellExperience'};
  *((_QWORD *)this + 3) = &CDevicesFlowExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IDevicesFlowController,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &CDevicesFlowExperienceManager::`vftable'{for `IDevicesFlowController'};
  *((_QWORD *)this + 5) = &CDevicesFlowExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 8) = &CDevicesFlowExperienceManager::`vftable';
  v2 = *((_QWORD *)this + 9);
  if ( v2 )
    *(_QWORD *)(v2 + 392) = 0LL;
  CDevicesFlowExperienceManager::_StopTimer(this);
  v3 = (_TP_TIMER *)*((_QWORD *)this + 14);
  if ( v3 )
  {
    WaitForThreadpoolTimerCallbacks(v3, 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 14));
    *((_QWORD *)this + 14) = 0LL;
  }
  v4 = *((_QWORD *)this + 13);
  if ( v4 )
  {
    *((_QWORD *)this + 13) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)this + 12);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IJumpViewExperienceManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IJumpViewExperienceManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>(this);
}
