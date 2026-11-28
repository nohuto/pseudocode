/*
 * XREFs of ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x18008A5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Template_zzzq @ 0x180043AD8 (Template_zzzq.c)
 *     Template_zzz @ 0x180043BE0 (Template_zzz.c)
 *     ?_CheckSmartRestart@CSwitchController@@AEAAXPEBG@Z @ 0x180089C14 (-_CheckSmartRestart@CSwitchController@@AEAAXPEBG@Z.c)
 *     ?_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x180089C44 (-_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x180089C64 (-_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00KPEAUActivationData@1@@Z @ 0x180089E78 (-_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00KPEAUActivationData@1@@Z.c)
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEBGPEAPEAU2@@Z @ 0x18008A148 (-_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATI.c)
 *     ?RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBG@Z @ 0x18008D3E0 (-RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBG@Z.c)
 *     ??1ActivationData@CSwitchController@@QEAA@XZ @ 0x1800BDD04 (--1ActivationData@CSwitchController@@QEAA@XZ.c)
 *     ?BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z @ 0x1800BE098 (-BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z.c)
 *     ??1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ @ 0x1800BE0BC (--1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x1804C5AC0 (-FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CSwitchController::SwitchToAppByIdWithArguments(
        CSwitchController *this,
        const wchar_t *pszAppId,
        const wchar_t *pszArguments,
        const wchar_t *pszNotificationTargetId,
        const SWITCH_TO_APP_OPTIONS *pSwitchOptions)
{
  const wchar_t *v6; // rdi
  const wchar_t *v9; // r9
  const _EVENT_DESCRIPTOR *v10; // rdx
  unsigned __int64 v11; // rcx
  signed int MonitorForAppSwitchWithPreference; // ebx
  CImmersiveShellComponent::ISC_SERVICE *parray; // rcx
  HRESULT (__fastcall *v14)(CActivationLayoutPreferences *, const wchar_t *); // rax
  const SWITCH_TO_APP_OPTIONS *v15; // r15
  bool v16; // zf
  CSwitchController::ActivationData activationData; // [rsp+30h] [rbp-40h] BYREF
  CSwitchController::CDetectSwitchReentrancy detectReentrancy; // [rsp+A0h] [rbp+30h] BYREF

  v6 = pszArguments;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
  {
    v9 = pszArguments;
    if ( !pszArguments )
      v9 = pszStatus;
    Template_zzz((unsigned __int64)this, &SwitchToAppByIdWithArguments_Start, pszAppId, v9, pszNotificationTargetId);
  }
  detectReentrancy._pSwitchController = 0LL;
  MonitorForAppSwitchWithPreference = CSwitchController::CDetectSwitchReentrancy::BeginSwitchToApp(
                                        &detectReentrancy,
                                        (CSwitchController *)((char *)this - 64));
  if ( MonitorForAppSwitchWithPreference >= 0 )
  {
    parray = this->_rgPublish._parray;
    v14 = *(HRESULT (__fastcall **)(CActivationLayoutPreferences *, const wchar_t *))(*(_QWORD *)&parray->guidService.Data1
                                                                                    + 56LL);
    if ( v14 == CActivationLayoutPreferences::RevokePendingLaunchByTargetId )
      CActivationLayoutPreferences::RevokePendingLaunchByTargetId((CActivationLayoutPreferences *)parray, pszAppId);
    else
      v14((CActivationLayoutPreferences *)parray, pszAppId);
    v15 = pSwitchOptions;
    memset(&activationData.spMonitor, 0, 33);
    v16 = pSwitchOptions->hwndSource == 0LL;
    activationData.placeModeOption = pSwitchOptions->placeModeOption;
    activationData.revertLayoutOption = pSwitchOptions->revertOption;
    activationData.switchFlags = pSwitchOptions->switchFlags;
    if ( !v16 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationData.spSourceApp);
      CallerIdentity::FindApplication(
        (IUnknown *)this[-1].Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISwitchController,IWindowlessActivationNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ISwitchController,Microsoft::WRL::Details::InterfaceList<IWindowlessActivationNotification,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ISwitchController,Microsoft::WRL::Details::InterfaceList<IWindowlessActivationNotification,Microsoft::WRL::Details::Nil> > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchController,Microsoft::WRL::Details::InterfaceList<IWindowlessActivationNotification,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IWindowlessActivationNotification,Microsoft::WRL::Details::Nil>,1,0>::IWindowlessActivationNotification::IUnknown::__vftable,
        v15->hwndSource,
        &activationData.spSourceApp.ptr_);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationData.spMonitor);
    MonitorForAppSwitchWithPreference = CSwitchController::_GetMonitorForAppSwitchWithPreference(
                                          (CSwitchController *)((char *)this - 64),
                                          v15->pDefaultMonitor,
                                          v15->monitorPreference,
                                          pszAppId,
                                          &activationData.spMonitor.ptr_);
    if ( MonitorForAppSwitchWithPreference >= 0 )
    {
      MonitorForAppSwitchWithPreference = CSwitchController::_PrepareAppForActivation(
                                            (CSwitchController *)((char *)this - 64),
                                            pszAppId,
                                            v6,
                                            pszNotificationTargetId,
                                            v15->dwActivateOptions,
                                            &activationData);
      if ( MonitorForAppSwitchWithPreference >= 0 )
      {
        CSwitchController::_CheckSmartRestart((CSwitchController *)((char *)this - 64), pszAppId);
        MonitorForAppSwitchWithPreference = CSwitchController::_SwitchToApp(
                                              (CSwitchController *)((char *)this - 64),
                                              &activationData);
        if ( MonitorForAppSwitchWithPreference >= 0 )
          MonitorForAppSwitchWithPreference = CSwitchController::_LaunchApp(
                                                (CSwitchController *)((char *)this - 64),
                                                &activationData);
      }
    }
    CSwitchController::ActivationData::~ActivationData(&activationData);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
  {
    if ( !v6 )
      v6 = pszStatus;
    Template_zzzq(v11, v10, pszAppId, v6, pszNotificationTargetId, MonitorForAppSwitchWithPreference);
  }
  CSwitchController::CDetectSwitchReentrancy::~CDetectSwitchReentrancy(&detectReentrancy);
  return (unsigned int)MonitorForAppSwitchWithPreference;
}
