/*
 * XREFs of ?HandleActivationDeprecated@CImmersiveMode@@UEAAJW4ZBID@@_N@Z @ 0x1800B7D40
 * Callers:
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z @ 0x180077A80 (-_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z.c)
 * Callees:
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180073DC0 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?PerformModeBasedCallouts@CApplicationManager@@UEAAXQEBUMODE_TRANSITION_INFORMATION@@@Z @ 0x18007CDC0 (-PerformModeBasedCallouts@CApplicationManager@@UEAAXQEBUMODE_TRANSITION_INFORMATION@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveApplicationManager@@UIImmersiveShellHookNotification@@UIImmersiveApplicationArrayService@@UIImmersiveApplicationVisibilityOverride@@UIIAMServiceProvider@@UISpecialWindowMessageCallback@@UIImmersiveMonitorNotification@@UIApplicationManagerViewPosition@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveApplicationNotificationService@@UIImmersiveAppNotificationListeners@@UIImmersiveApplicationManagerInternal@@UIImmersiveApplicationManagerSafeForSyncCallouts@@UIApplicationStateChangeHandler@@UIImmersiveSessionIdleNotification@@UIRequestTrustedComponentForegroundControlInitialization@@UIAppSwitchingTestability@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIImmersiveApplicationPresentation@@UIApplicationViewReconstitution@@UIApplicationViewSerialization@@UIPrivilegedOperationsConsumer@@UIObjectProviderForWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@UIImmersiveApplicationTerminator@@UIImmersiveApplicationTitleBarManager@@UIUncloakWindowService@@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009BA80 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@V_ea_18009BA80.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x1801391AC (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveMode::HandleActivationDeprecated(_DWORD *a1, int a2, char a3)
{
  _RTL_CRITICAL_SECTION *v6; // r14
  int DebugInfo_high; // ebx
  int v8; // ecx
  signed int CurrentApartmentId; // ebx
  int v10; // edi
  RTL_SRWLOCK *v11; // rcx
  __int64 (__fastcall *v12)(RTL_SRWLOCK *, const struct _GUID *, void **); // rax
  void *v13; // rcx
  bool v14; // r15
  IUnknown *v15; // rcx
  void (*Release)(void); // rax
  int v17; // r8d
  int v18; // edx
  int v19; // ecx
  void (__fastcall *v20)(CApplicationManager *, const struct MODE_TRANSITION_INFORMATION *const); // rax
  void *v21; // rcx
  int v23; // eax
  int v24; // eax
  int cchValue; // [rsp+28h] [rbp-E0h]
  IUnknown *punk; // [rsp+38h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD v28[6]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A8h]
  _RTL_CRITICAL_SECTION *v30; // [rsp+68h] [rbp-A0h]
  signed int v31; // [rsp+70h] [rbp-98h]
  WCHAR Filename[264]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C0h] [rbp+1B8h]

  v29 = -2LL;
  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  if ( a1 == (_DWORD *)72 )
    v6 = 0LL;
  v30 = v6;
  DebugInfo_high = HIDWORD(v6[1].DebugInfo);
  if ( DebugInfo_high == 2 )
    goto LABEL_46;
  v8 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
  if ( `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess )
    goto LABEL_5;
  if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
  {
    if ( FindStringOrdinal(0x800000u, Filename, -1, L"\\EXPLORER.EXE", -1, 1) != -1 )
    {
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 2;
      goto LABEL_6;
    }
    v23 = 1;
    `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 1;
  }
  else
  {
    v23 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
  }
  if ( v23 != 1 )
    goto LABEL_6;
  if ( DebugInfo_high == 1 )
  {
    v24 = IsAppCompatModeEnabled(16LL);
    v8 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    if ( v24 )
      v8 = 2;
    `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = v8;
LABEL_5:
    if ( v8 != 1 )
    {
LABEL_6:
      CurrentApartmentId = !TryEnterCriticalSection(v6) ? 0x8001010E : 0;
      goto LABEL_7;
    }
  }
LABEL_46:
  if ( LODWORD(v6[1].DebugInfo) == -3 )
    goto LABEL_6;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&punk);
  if ( CurrentApartmentId >= 0 && (_DWORD)punk != LODWORD(v6[1].DebugInfo) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
    goto LABEL_6;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xC8,
    (unsigned int)"internal\\Shell\\private\\inc\\cowthreadusedetection.h",
    (const char *)(unsigned int)CurrentApartmentId,
    cchValue);
LABEL_7:
  v31 = CurrentApartmentId;
  v10 = -1;
  if ( a2 == 1 )
  {
    v10 = 0;
  }
  else if ( a2 == 8 || a2 == 10 || a2 == 12 )
  {
    v10 = 1;
  }
  ppvOut = 0LL;
  v11 = (RTL_SRWLOCK *)(a1 - 12);
  punk = 0LL;
  v12 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, const struct _GUID *, void **))(*((_QWORD *)a1 - 6) + 32LL);
  if ( v12 == CWRLObjectWithGITSite::GetSite )
    CWRLObjectWithGITSite::GetSite(v11, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punk);
  else
    v12(v11, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punk);
  v13 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = IUnknown_QueryService(
          punk,
          &IID_IImmersiveApplicationManager,
          &GUID_9c74b145_d6c6_4c32_99e9_ea297bc0ffee,
          &ppvOut) >= 0;
  v15 = punk;
  if ( punk )
  {
    punk = 0LL;
    Release = (void (*)(void))v15->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveApplicationManager,IImmersiveShellHookNotification,IImmersiveApplicationArrayService,IImmersiveApplicationVisibilityOverride,IIAMServiceProvider,ISpecialWindowMessageCallback,IImmersiveMonitorNotification,IApplicationManagerViewPosition,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveApplicationNotificationService,IImmersiveAppNotificationListeners,IImmersiveApplicationManagerInternal,IImmersiveApplicationManagerSafeForSyncCallouts,IApplicationStateChangeHandler,IImmersiveSessionIdleNotification,IRequestTrustedComponentForegroundControlInitialization,IAppSwitchingTestability,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IImmersiveApplicationPresentation,IApplicationViewReconstitution,IApplicationViewSerialization,IPrivilegedOperationsConsumer,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectProviderForWindow,IImmersiveApplicationTerminator,IImmersiveApplicationTitleBarManager,IUncloakWindowService,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveApplicationManager,IImmersiveShellHookNotification,IImmersiveApplicationArrayService,IImmersiveApplicationVisibilityOverride,IIAMServiceProvider,ISpecialWindowMessageCallback,IImmersiveMonitorNotification,IApplicationManagerViewPosition,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveApplicationNotificationService,IImmersiveAppNotificationListeners,IImmersiveApplicationManagerInternal,IImmersiveApplicationManagerSafeForSyncCallouts,IApplicationStateChangeHandler,IImmersiveSessionIdleNotification,IRequestTrustedComponentForegroundControlInitialization,IAppSwitchingTestability,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IImmersiveApplicationPresentation,IApplicationViewReconstitution,IApplicationViewSerialization,IPrivilegedOperationsConsumer,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectProviderForWindow,IImmersiveApplicationTerminator,IImmersiveApplicationTitleBarManager,IUncloakWindowService,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
        (__int64)v15,
        (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveApplicationManager,IImmersiveShellHookNotification,IImmersiveApplicationArrayService,IImmersiveApplicationVisibilityOverride,IIAMServiceProvider,ISpecialWindowMessageCallback,IImmersiveMonitorNotification,IApplicationManagerViewPosition,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveApplicationNotificationService,IImmersiveAppNotificationListeners,IImmersiveApplicationManagerInternal,IImmersiveApplicationManagerSafeForSyncCallouts,IApplicationStateChangeHandler,IImmersiveSessionIdleNotification,IRequestTrustedComponentForegroundControlInitialization,IAppSwitchingTestability,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IImmersiveApplicationPresentation,IApplicationViewReconstitution,IApplicationViewSerialization,IPrivilegedOperationsConsumer,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectProviderForWindow,IImmersiveApplicationTerminator,IImmersiveApplicationTitleBarManager,IUncloakWindowService,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release);
    else
      Release();
  }
  if ( v14 )
  {
    if ( v10 == -1 || (v17 = v10, !a3) )
      v17 = a1[61];
    v18 = a1[32];
    v19 = a1[54];
    v28[0] = a1[61];
    v28[1] = v17;
    v28[2] = v19;
    v28[3] = v18;
    v28[4] = a2;
    v20 = *(void (__fastcall **)(CApplicationManager *, const struct MODE_TRANSITION_INFORMATION *const))(*(_QWORD *)ppvOut + 24LL);
    if ( v20 == CApplicationManager::PerformModeBasedCallouts )
      CApplicationManager::PerformModeBasedCallouts(
        (CApplicationManager *)ppvOut,
        (const struct MODE_TRANSITION_INFORMATION *const)v28);
    else
      v20((CApplicationManager *)ppvOut, (const struct MODE_TRANSITION_INFORMATION *const)v28);
  }
  if ( a3 && v10 != -1 && v10 != a1[61] )
    a1[61] = v10;
  v21 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection(v6);
  return 0LL;
}
