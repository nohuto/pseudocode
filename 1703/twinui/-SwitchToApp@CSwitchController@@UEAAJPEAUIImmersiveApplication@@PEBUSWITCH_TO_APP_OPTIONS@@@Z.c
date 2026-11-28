/*
 * XREFs of ?SwitchToApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1801B5D00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180024B20 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x180089C44 (-_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x180089C64 (-_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ??1ActivationData@CSwitchController@@QEAA@XZ @ 0x1800BDD04 (--1ActivationData@CSwitchController@@QEAA@XZ.c)
 *     ?BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z @ 0x1800BE098 (-BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z.c)
 *     ??1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ @ 0x1800BE0BC (--1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CheckSmartRestart@CSwitchController@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x1801B6014 (-_CheckSmartRestart@CSwitchController@@AEAAXPEAUIImmersiveApplication@@@Z.c)
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x1801B61EC (-_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonito_ea_1801B61EC.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x1804C5AC0 (-FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CSwitchController::SwitchToApp(
        CSwitchController *this,
        IImmersiveApplication *pImmApp,
        const SWITCH_TO_APP_OPTIONS *pSwitchOptions)
{
  CSwitchController *v3; // rdi
  int MonitorForAppSwitchWithPreference; // ebx
  PLACE_MODE_OPTION placeModeOption; // eax
  bool v9; // zf
  CSwitchController::ActivationData activationData; // [rsp+30h] [rbp-40h] BYREF
  CSwitchController::CDetectSwitchReentrancy detectReentrancy; // [rsp+90h] [rbp+20h] BYREF

  detectReentrancy._pSwitchController = 0LL;
  v3 = (CSwitchController *)((char *)this - 64);
  MonitorForAppSwitchWithPreference = CSwitchController::CDetectSwitchReentrancy::BeginSwitchToApp(
                                        &detectReentrancy,
                                        (CSwitchController *)((char *)this - 64));
  if ( MonitorForAppSwitchWithPreference >= 0 )
  {
    (*(void (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, IImmersiveApplication *))(*(_QWORD *)this->_rgPublish._parray
                                                                                             + 48LL))(
      this->_rgPublish._parray,
      pImmApp);
    placeModeOption = pSwitchOptions->placeModeOption;
    activationData.revertLayoutOption = RLO_DEFAULT;
    activationData.placeModeOption = placeModeOption;
    activationData.switchFlags = pSwitchOptions->switchFlags;
    memset(&activationData.spMonitor, 0, 33);
    Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&activationData.spImmApp, pImmApp);
    v9 = pSwitchOptions->hwndSource == 0LL;
    activationData.revertLayoutOption = pSwitchOptions->revertOption;
    if ( !v9 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationData.spSourceApp);
      CallerIdentity::FindApplication(
        (IUnknown *)this[-1].Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISwitchController,IWindowlessActivationNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ISwitchController,Microsoft::WRL::Details::InterfaceList<IWindowlessActivationNotification,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ISwitchController,Microsoft::WRL::Details::InterfaceList<IWindowlessActivationNotification,Microsoft::WRL::Details::Nil> > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchController,Microsoft::WRL::Details::InterfaceList<IWindowlessActivationNotification,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IWindowlessActivationNotification,Microsoft::WRL::Details::Nil>,1,0>::IWindowlessActivationNotification::IUnknown::__vftable,
        pSwitchOptions->hwndSource,
        &activationData.spSourceApp.ptr_);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationData.spMonitor);
    MonitorForAppSwitchWithPreference = CSwitchController::_GetMonitorForAppSwitchWithPreference(
                                          v3,
                                          pSwitchOptions->pDefaultMonitor,
                                          pSwitchOptions->monitorPreference,
                                          pImmApp,
                                          &activationData.spMonitor.ptr_);
    if ( MonitorForAppSwitchWithPreference >= 0 )
    {
      CSwitchController::_CheckSmartRestart(v3, pImmApp);
      MonitorForAppSwitchWithPreference = CSwitchController::_SwitchToApp(v3, &activationData);
      if ( MonitorForAppSwitchWithPreference >= 0 )
        MonitorForAppSwitchWithPreference = CSwitchController::_LaunchApp(v3, &activationData);
    }
    CSwitchController::ActivationData::~ActivationData(&activationData);
  }
  CSwitchController::CDetectSwitchReentrancy::~CDetectSwitchReentrancy(&detectReentrancy);
  return (unsigned int)MonitorForAppSwitchWithPreference;
}
