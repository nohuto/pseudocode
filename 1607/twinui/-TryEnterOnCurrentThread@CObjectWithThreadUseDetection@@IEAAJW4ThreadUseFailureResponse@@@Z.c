/*
 * XREFs of ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4
 * Callers:
 *     ?InAppBackResult@WinRTInAppBackHandler@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x180007C40 (-InAppBackResult@WinRTInAppBackHandler@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x180016FC0 (-Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z.c)
 *     ?GetViewType@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJPEAW4MULTITASKING_VIEW_TYPES@@@Z @ 0x180017700 (-GetViewType@-$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJPEAW4MULTITASKING_VIEW_TYPES@@@.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@UEAAJXZ @ 0x180017750 (-DismissView@-$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@UEAAJXZ.c)
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x18001A180 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ @ 0x18001C7F0 (-DismissView@-$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ.c)
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001E1F0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 *     ?GetSpecialAppTransitionInfo@CAppTransitionManager@@UEAAJPEAUIApplicationView@@PEAW4AppTransitionTargetSpecialFlags@@@Z @ 0x18001EF60 (-GetSpecialAppTransitionInfo@CAppTransitionManager@@UEAAJPEAUIApplicationView@@PEAW4AppTransitio.c)
 *     ?EndAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJXZ @ 0x18001F000 (-EndAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJXZ.c)
 *     ?SwitchToApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x180020E30 (-SwitchToApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z.c)
 *     ?EvictApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z @ 0x180020F30 (-EvictApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z.c)
 *     ?CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArray@@W4CreateSanitizedLayoutFlags@@@Z @ 0x180021A10 (-CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArr.c)
 *     ?ConvertLayoutToDesktop@DesktopOperation@@UEAAJXZ @ 0x180021C30 (-ConvertLayoutToDesktop@DesktopOperation@@UEAAJXZ.c)
 *     ?CreateMultitaskingViewWithFilter@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18003B750 (-CreateMultitaskingViewWithFilter@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAU.c)
 *     ?IsViewVisible@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJPEAH@Z @ 0x1800441E0 (-IsViewVisible@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJPEAH@Z.c)
 *     ?HandleWindowReplaced@CClassicWindowManager@@UEAAXPEAUHWND__@@0@Z @ 0x180060D70 (-HandleWindowReplaced@CClassicWindowManager@@UEAAXPEAUHWND__@@0@Z.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ @ 0x180075240 (-PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180075460 (-SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 *     ?PublishServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180075770 (-PublishServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x1800761FC (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 *     ?_HandleApplicationRequestActivation@CApplicationManager@@AEAAJQEBUHSHELL_DATA@1@@Z @ 0x1800791A8 (-_HandleApplicationRequestActivation@CApplicationManager@@AEAAJQEBUHSHELL_DATA@1@@Z.c)
 *     ?_CreatePerMonitorComponents@CApplicationManager@@AEAAJPEAUIServiceProvider@@PEAUIImmersiveMonitor@@@Z @ 0x18007A83C (-_CreatePerMonitorComponents@CApplicationManager@@AEAAJPEAUIServiceProvider@@PEAUIImmersiveMonit.c)
 *     ?CompleteInitialization@CImmersiveMode@@UEAAJPEAUIFallbackWindow@@PEAUIImmersiveMonitorManager@@@Z @ 0x1800B7990 (-CompleteInitialization@CImmersiveMode@@UEAAJPEAUIFallbackWindow@@PEAUIImmersiveMonitorManager@@.c)
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109220 (-RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 *     ?UnrequestHotkeys@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180109380 (-UnrequestHotkeys@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 *     ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1801094A0 (-RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageN.c)
 *     ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1801095B0 (-RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveW.c)
 *     ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PEAK@Z @ 0x1801096C0 (-RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessa.c)
 *     ?Unregister@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180109A60 (-Unregister@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 *     ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z @ 0x18013A510 (-Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@.c)
 *     ?ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z @ 0x18014D760 (-ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z.c)
 *     ?CreateMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEAX@Z @ 0x18014DE70 (-CreateMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEA.c)
 *     ?GetMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEAX@Z @ 0x18014E050 (-GetMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEA.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ @ 0x18014E2A0 (-DismissView@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ.c)
 *     ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z @ 0x18014E420 (-QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4Multitask.c)
 *     ?SetManagerReference@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewManager@@@Z @ 0x18014F260 (-SetManagerReference@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewManager@@@Z.c)
 *     ?HandleOwnerSwitch@CClassicWindowManager@@UEAA?AW4OWNER_SWITCH_RESULT@@PEAUOWNERSHIP_CHANGE_INFO@@@Z @ 0x1801A73E0 (-HandleOwnerSwitch@CClassicWindowManager@@UEAA-AW4OWNER_SWITCH_RESULT@@PEAUOWNERSHIP_CHANGE_INFO.c)
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180286190 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z @ 0x180287540 (-_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z.c)
 *     ?DisplaySettingsChange@CApplicationManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18028E890 (-DisplaySettingsChange@CApplicationManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISP.c)
 *     ?IsActiveApp@CClassicWindowManager@@UEAA_NPEAUHWND__@@@Z @ 0x1802977B0 (-IsActiveApp@CClassicWindowManager@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1802B8220 (-PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiv.c)
 *     ?SetChromeManagerReference@EnterpriseChromeServiceProvider@@UEAAJPEAUIEnterpriseChromeManager@@@Z @ 0x1803511A0 (-SetChromeManagerReference@EnterpriseChromeServiceProvider@@UEAAJPEAUIEnterpriseChromeManager@@@.c)
 *     ?TryMoveForegroundToBadgeWindow@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x1803514E0 (-TryMoveForegroundToBadgeWindow@EnterpriseChromeServiceProvider@@UEAAJXZ.c)
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x180352110 (-Destroy@EnterpriseChromeManager@@UEAAJXZ.c)
 *     ?OnApplicationViewChanged@EnterpriseChromeManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1803524C0 (-OnApplicationViewChanged@EnterpriseChromeManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW.c)
 *     ?WinEventProc@EnterpriseChromeManager@@QEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180352890 (-WinEventProc@EnterpriseChromeManager@@QEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 *     ?s_RetryReconciliationTimerProc@CImmersiveMonitorManager@@CAXPEAUHWND__@@I_KK@Z @ 0x18041E090 (-s_RetryReconciliationTimerProc@CImmersiveMonitorManager@@CAXPEAUHWND__@@I_KK@Z.c)
 *     ?Destroy@CMultitaskingViewManager@@UEAAJXZ @ 0x1804250E0 (-Destroy@CMultitaskingViewManager@@UEAAJXZ.c)
 *     ?IsMultitaskingViewVisible@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAH@Z @ 0x180425150 (-IsMultitaskingViewVisible@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAH@Z.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UEAAJXZ @ 0x180427CF0 (-DismissView@-$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UEAAJXZ.c)
 *     ?Show@CPPIAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180428400 (-Show@CPPIAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?AppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x18052B660 (-AppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENC.c)
 *     ?ReverseAppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4REVERSE_APP_SWITCH_FLAGS@@@Z @ 0x18052BA80 (-ReverseAppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4REVERSE_APP_SWITCH_FLAGS.c)
 *     ?ArrangeView@WindowArrangementOperation@@UEAAJPEAUIApplicationView@@W4ArrangementAction@@@Z @ 0x18052BD40 (-ArrangeView@WindowArrangementOperation@@UEAAJPEAUIApplicationView@@W4ArrangementAction@@@Z.c)
 *     ?ResizeApps@AppResizeOperation@@UEAAJW4ResizeAction@@AEBUtagPOINT@@@Z @ 0x18052CF40 (-ResizeApps@AppResizeOperation@@UEAAJW4ResizeAction@@AEBUtagPOINT@@@Z.c)
 *     ?SwitchBack@BackOperation@@UEAAJPEAUIApplicationView@@W4BackOperationFlags@@@Z @ 0x18052D380 (-SwitchBack@BackOperation@@UEAAJPEAUIApplicationView@@W4BackOperationFlags@@@Z.c)
 *     ?ChangeLayoutEnvironment@TabletModePositionerOperation@@UEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x18052D590 (-ChangeLayoutEnvironment@TabletModePositionerOperation@@UEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?ResizeView@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@H@Z @ 0x18052D930 (-ResizeView@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@H@Z.c)
 *     ?SwitchToCustomLayout@TabletModePositionerOperation@@UEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@@Z @ 0x18052DBF0 (-SwitchToCustomLayout@TabletModePositionerOperation@@UEAAJPEAUIAppLayout@@W4SwitchToCustomLayout.c)
 *     ?SwitchToEmptyLayout@TabletModePositionerOperation@@UEAAJW4SwitchToEmptyLayoutFlags@@@Z @ 0x18052DE50 (-SwitchToEmptyLayout@TabletModePositionerOperation@@UEAAJW4SwitchToEmptyLayoutFlags@@@Z.c)
 *     ?ClearLayout@PPILayoutOperation@@UEAAJXZ @ 0x18052E170 (-ClearLayout@PPILayoutOperation@@UEAAJXZ.c)
 *     ?InsertApp@PPILayoutOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x18052E3A0 (-InsertApp@PPILayoutOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z.c)
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180565E10 (-RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimp.c)
 *     ?UnrequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180565F00 (-UnrequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 *     ?UnrequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180566000 (-UnrequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x1801391AC (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CObjectWithThreadUseDetection::TryEnterOnCurrentThread(__int64 a1)
{
  int v1; // ebx
  int v3; // ecx
  int CurrentApartmentId; // ebx
  int v6; // eax
  int v7; // eax
  unsigned int v8[4]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Filename[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v1 = *(_DWORD *)(a1 + 44);
  if ( v1 != 2 )
  {
    v3 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    if ( `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess )
      goto LABEL_3;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      if ( FindStringOrdinal(0x800000u, Filename, -1, L"\\EXPLORER.EXE", -1, 1) != -1 )
      {
        `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 2;
        return !TryEnterCriticalSection((LPCRITICAL_SECTION)a1) ? 0x8001010E : 0;
      }
      v6 = 1;
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 1;
    }
    else
    {
      v6 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    }
    if ( v6 != 1 )
      return !TryEnterCriticalSection((LPCRITICAL_SECTION)a1) ? 0x8001010E : 0;
    if ( v1 == 1 )
    {
      v7 = IsAppCompatModeEnabled(16LL);
      v3 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
      if ( v7 )
        v3 = 2;
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = v3;
LABEL_3:
      if ( v3 != 1 )
        return !TryEnterCriticalSection((LPCRITICAL_SECTION)a1) ? 0x8001010E : 0;
    }
  }
  if ( *(_DWORD *)(a1 + 40) != -3 )
  {
    CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(v8);
    if ( CurrentApartmentId < 0 )
      goto LABEL_22;
    if ( v8[0] != *(_DWORD *)(a1 + 40) )
      CurrentApartmentId = -2147417842;
    if ( CurrentApartmentId < 0 )
    {
LABEL_22:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC8,
        (__int64)"internal\\Shell\\private\\inc\\cowthreadusedetection.h",
        (const char *)(unsigned int)CurrentApartmentId);
      return (unsigned int)CurrentApartmentId;
    }
  }
  return !TryEnterCriticalSection((LPCRITICAL_SECTION)a1) ? 0x8001010E : 0;
}
