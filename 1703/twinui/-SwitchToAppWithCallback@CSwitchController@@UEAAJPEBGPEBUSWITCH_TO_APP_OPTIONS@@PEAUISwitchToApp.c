/*
 * XREFs of ?SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToAppCallback@@PEA_K@Z @ 0x1801B5E40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x180089C44 (-_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x180089C64 (-_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEBGPEAPEAU2@@Z @ 0x18008A148 (-_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATI.c)
 *     ??1ActivationData@CSwitchController@@QEAA@XZ @ 0x1800BDD04 (--1ActivationData@CSwitchController@@QEAA@XZ.c)
 *     ?BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z @ 0x1800BE098 (-BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z.c)
 *     ??1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ @ 0x1800BE0BC (--1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBGPEAUISwitchToAppCallback@@KPEAUActivationData@1@@Z @ 0x1801B62A8 (-_PrepareAppForActivation@CSwitchController@@AEAAJPEBGPEAUISwitchToAppCallback@@KPEAUActivationD.c)
 *     ?s_GetServerProcessWatcherForCaller@CSwitchController@@CAJPEAPEAX@Z @ 0x1801B6358 (-s_GetServerProcessWatcherForCaller@CSwitchController@@CAJPEAPEAX@Z.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x1804C5AC0 (-FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CSwitchController::SwitchToAppWithCallback(
        CSwitchController *this,
        const wchar_t *pszAppId,
        const SWITCH_TO_APP_OPTIONS *pSwitchOptions,
        ISwitchToAppCallback *pCallback,
        unsigned __int64 *phServerProcess)
{
  unsigned __int64 *v5; // r13
  CSwitchController *v6; // rsi
  unsigned __int64 *v8; // rbx
  int ServerProcessWatcherForCaller; // edi
  CSwitchController::ActivationData activationData; // [rsp+30h] [rbp-40h] BYREF
  CSwitchController::CDetectSwitchReentrancy detectReentrancy; // [rsp+B0h] [rbp+40h] BYREF
  ISwitchToAppCallback *v15; // [rsp+C8h] [rbp+58h]

  v15 = pCallback;
  v5 = phServerProcess;
  v6 = (CSwitchController *)((char *)this - 64);
  v8 = 0LL;
  detectReentrancy._pSwitchController = 0LL;
  *phServerProcess = 0LL;
  ServerProcessWatcherForCaller = CSwitchController::CDetectSwitchReentrancy::BeginSwitchToApp(
                                    &detectReentrancy,
                                    (CSwitchController *)((char *)this - 64));
  if ( ServerProcessWatcherForCaller >= 0 )
  {
    (*(void (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, const wchar_t *))(*(_QWORD *)this->_rgPublish._parray
                                                                                     + 56LL))(
      this->_rgPublish._parray,
      pszAppId);
    activationData.placeModeOption = pSwitchOptions->placeModeOption;
    activationData.revertLayoutOption = pSwitchOptions->revertOption;
    activationData.switchFlags = pSwitchOptions->switchFlags;
    memset(&activationData.spMonitor, 0, 33);
    if ( pSwitchOptions->hwndSource )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationData.spSourceApp);
      CallerIdentity::FindApplication(
        (IUnknown *)this[-1].Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISwitchController,IWindowlessActivationNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ISwitchController,Microsoft::WRL::Details::InterfaceList<IWindowlessActivationNotification,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ISwitchController,Microsoft::WRL::Details::InterfaceList<IWindowlessActivationNotification,Microsoft::WRL::Details::Nil> > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchController,Microsoft::WRL::Details::InterfaceList<IWindowlessActivationNotification,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IWindowlessActivationNotification,Microsoft::WRL::Details::Nil>,1,0>::IWindowlessActivationNotification::IUnknown::__vftable,
        pSwitchOptions->hwndSource,
        &activationData.spSourceApp.ptr_);
    }
    phServerProcess = 0LL;
    ServerProcessWatcherForCaller = CSwitchController::s_GetServerProcessWatcherForCaller((void **)&phServerProcess);
    if ( ServerProcessWatcherForCaller < 0
      || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationData.spMonitor),
          ServerProcessWatcherForCaller = CSwitchController::_GetMonitorForAppSwitchWithPreference(
                                            v6,
                                            pSwitchOptions->pDefaultMonitor,
                                            pSwitchOptions->monitorPreference,
                                            pszAppId,
                                            &activationData.spMonitor.ptr_),
          ServerProcessWatcherForCaller < 0)
      || (ServerProcessWatcherForCaller = CSwitchController::_PrepareAppForActivation(
                                            v6,
                                            pszAppId,
                                            v15,
                                            pSwitchOptions->dwActivateOptions,
                                            &activationData),
          ServerProcessWatcherForCaller < 0)
      || (ServerProcessWatcherForCaller = CSwitchController::_SwitchToApp(v6, &activationData),
          ServerProcessWatcherForCaller < 0)
      || (ServerProcessWatcherForCaller = CSwitchController::_LaunchApp(v6, &activationData),
          ServerProcessWatcherForCaller < 0) )
    {
      v8 = phServerProcess;
    }
    else
    {
      *v5 = (unsigned __int64)phServerProcess;
    }
    if ( (unsigned __int64)v8 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v8);
    CSwitchController::ActivationData::~ActivationData(&activationData);
  }
  CSwitchController::CDetectSwitchReentrancy::~CDetectSwitchReentrancy(&detectReentrancy);
  return (unsigned int)ServerProcessWatcherForCaller;
}
