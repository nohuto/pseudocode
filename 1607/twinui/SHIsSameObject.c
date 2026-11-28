/*
 * XREFs of SHIsSameObject @ 0x18000B63C
 * Callers:
 *     ??$FindEx@VCEdgeUiInputFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QEBAJAEBVCEdgeUiInputFinder@@AEBV?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18000B5D0 (--$FindEx@VCEdgeUiInputFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@V-.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x18000BB90 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 *     ?DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x180019F10 (-DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z.c)
 *     ?InvokeAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x18001A060 (-InvokeAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z.c)
 *     ?GetLastCommittedInputTypeForApplication@InputTracker@@EEAA?AW4InputTrackerType@@PEAUIApplicationView@@@Z @ 0x1800420E0 (-GetLastCommittedInputTypeForApplication@InputTracker@@EEAA-AW4InputTrackerType@@PEAUIApplicatio.c)
 *     ?CommitTrackedInputTypeForApplication@InputTracker@@EEAAXPEAUIApplicationView@@@Z @ 0x180042140 (-CommitTrackedInputTypeForApplication@InputTracker@@EEAAXPEAUIApplicationView@@@Z.c)
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800889A0 (-RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_V.c)
 *     ?HandleApplicationViewChangeSync@ApplicationViewManagerVisibilityDebouncer@@UEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18008C5C0 (-HandleApplicationViewChangeSync@ApplicationViewManagerVisibilityDebouncer@@UEAAXPEAUIApplicatio.c)
 *     ?ProcessPendingNotifications@ApplicationViewManagerVisibilityDebouncer@@AEAAJXZ @ 0x18008C720 (-ProcessPendingNotifications@ApplicationViewManagerVisibilityDebouncer@@AEAAJXZ.c)
 *     ?OnApplicationViewChanged@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18008D280 (-OnApplicationViewChanged@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUIApplicationView@@.c)
 *     _lambda_fd54a0dac248e9cf9b99375b3d19bed2_::operator() @ 0x18008E140 (_lambda_fd54a0dac248e9cf9b99375b3d19bed2_--operator().c)
 *     ?OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18008F4A0 (-OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView.c)
 *     ?SetMonitorInternal@CImmersiveApp@@UEAAXPEAUIImmersiveMonitor@@PEAUUPDATE_MONITOR_SUPPLEMENTAL_DATA@@W4MonitorChangeOptions@@@Z @ 0x180098FD0 (-SetMonitorInternal@CImmersiveApp@@UEAAXPEAUIImmersiveMonitor@@PEAUUPDATE_MONITOR_SUPPLEMENTAL_D.c)
 *     _lambda_d35a0e15bbf58557e3fe6c34032e0c84_::operator() @ 0x1800B5ED4 (_lambda_d35a0e15bbf58557e3fe6c34032e0c84_--operator().c)
 *     ?_OnLauncherVisibilityChanged@CImmersiveMode@@AEAAXXZ @ 0x1800B7050 (-_OnLauncherVisibilityChanged@CImmersiveMode@@AEAAXXZ.c)
 *     ?_HandleDesktopVisibilityChange@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N1@Z @ 0x1800B72F0 (-_HandleDesktopVisibilityChange@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N1@Z.c)
 *     ?_RegisterDesktopVisibilitySource@CImmersiveMode@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800B74B4 (-_RegisterDesktopVisibilitySource@CImmersiveMode@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?IsDesktopVisibleInternal@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1800B8290 (-IsDesktopVisibleInternal@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 *     ?DeleteWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJAEBVCTaskWindowFinder@@PEA_NPEAPEAUITaskWindow@@@Z @ 0x1800BA0F0 (-DeleteWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJAEBVCTaskWindowFinder@@PEA_NPEAPEAU.c)
 *     ?PresentWindow@CFrameApplicationPresentation@@UEAAJPEAUITaskWindow@@@Z @ 0x1800BBEE0 (-PresentWindow@CFrameApplicationPresentation@@UEAAJPEAUITaskWindow@@@Z.c)
 *     ?IsManagedBy@CApplicationFrameWrapper@@QEAA_NPEAUIApplicationFrameManager@@@Z @ 0x1800BD940 (-IsManagedBy@CApplicationFrameWrapper@@QEAA_NPEAUIApplicationFrameManager@@@Z.c)
 *     ?_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z @ 0x1801454C8 (-_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z.c)
 *     ??0CDesktopVisibilityChangeSource@CImmersiveMode@@QEAA@PEAUIImmersiveMonitor@@K_N0W4IMM_SYSTEM_MODE@@@Z @ 0x180195424 (--0CDesktopVisibilityChangeSource@CImmersiveMode@@QEAA@PEAUIImmersiveMonitor@@K_N0W4IMM_SYSTEM_M.c)
 *     ??$FindEx@V?$CLambdaCompareHelper@V_lambda_09315cf6dca91d47eb848cf9d5fb5e53_@@@@@?$CTSimpleFixedArray@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@@@QEBAJAEBV?$CLambdaCompareHelper@V_lambda_09315cf6dca91d47eb848cf9d5fb5e53_@@@@AEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180274D84 (--$FindEx@V-$CLambdaCompareHelper@V_lambda_09315cf6dca91d47eb848cf9d5fb5e53_@@@@@-$CTSimpleFixed.c)
 *     ??$FindEx@VComPtrCompareHelper@@@?$CTSimpleFixedArray@V?$ComPtr@UIObservableItem@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBVComPtrCompareHelper@@AEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1802768B8 (--$FindEx@VComPtrCompareHelper@@@-$CTSimpleFixedArray@V-$ComPtr@UIObservableItem@@@WRL@Microsoft.c)
 *     ?DisplaySettingsChange@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802961C0 (-DisplaySettingsChange@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_C.c)
 *     ?IsDesktopObscuredInternal@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x180296280 (-IsDesktopObscuredInternal@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 *     ?_UnregisterDesktopVisibilitySource@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@@Z @ 0x180296534 (-_UnregisterDesktopVisibilitySource@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@@Z.c)
 *     ?HintVisualDestroyed@CEdgeUiManager@@UEAAJPEAUIEdgeUiHint@@@Z @ 0x18034C5C0 (-HintVisualDestroyed@CEdgeUiManager@@UEAAJPEAUIEdgeUiHint@@@Z.c)
 *     ?_GetMonitorFrameForFrame@CAllUpViewHost@@AEAAJPEAUIMultitaskingViewFrame@@PEAUMonitorFrame@@@Z @ 0x180426D28 (-_GetMonitorFrameForFrame@CAllUpViewHost@@AEAAJPEAUIMultitaskingViewFrame@@PEAUMonitorFrame@@@Z.c)
 *     ?ViewVirtualDesktopChanged@SwitchItemFilteredCollection@@UEAAJPEAUIApplicationView@@@Z @ 0x180429970 (-ViewVirtualDesktopChanged@SwitchItemFilteredCollection@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1801409A0 (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHIsSameObject(struct IUnknown *a1, struct IUnknown *a2)
{
  unsigned int v2; // ebx
  int v5; // edi
  struct IUnknown *v6; // [rsp+30h] [rbp+8h] BYREF
  struct IUnknown *v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( !a1 || !a2 )
    return 0LL;
  if ( a1 == a2 )
    return 1LL;
  v7 = 0LL;
  v6 = 0LL;
  if ( (int)_QueryIdentityIUnknown(a1, &v7) >= 0 )
  {
    v5 = _QueryIdentityIUnknown(a2, &v6);
    if ( v5 >= 0 )
      ((void (__fastcall *)(struct IUnknown *))v6->Release)(v6);
    ((void (__fastcall *)(struct IUnknown *))v7->Release)(v7);
    if ( v5 >= 0 && v7 == v6 )
      return 1;
  }
  return v2;
}
