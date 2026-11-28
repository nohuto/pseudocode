/*
 * XREFs of ??0CGITRegistrationList@@QEAA@XZ @ 0x18003F35C
 * Callers:
 *     ??0CSyncIAMEventHandler@@QEAA@XZ @ 0x180023038 (--0CSyncIAMEventHandler@@QEAA@XZ.c)
 *     ??0CImmersiveMonitorManager@@QEAA@XZ @ 0x180032144 (--0CImmersiveMonitorManager@@QEAA@XZ.c)
 *     ??0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x1800339C0 (--0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHAN.c)
 *     ??0CApplicationTargetingTracker@@QEAA@XZ @ 0x1800348FC (--0CApplicationTargetingTracker@@QEAA@XZ.c)
 *     ??0CPerMonitorDesktopVisibilityService@@QEAA@XZ @ 0x180034D74 (--0CPerMonitorDesktopVisibilityService@@QEAA@XZ.c)
 *     ??0ShellTargetingTracker@@QEAA@XZ @ 0x180035B44 (--0ShellTargetingTracker@@QEAA@XZ.c)
 *     ??0CFullScreenManager@@QEAA@XZ @ 0x180039188 (--0CFullScreenManager@@QEAA@XZ.c)
 *     ??0?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@QEAA@XZ @ 0x180040FFC (--0-$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@QEAA@XZ.c)
 *     ??0FullScreenPositioner@@QEAA@XZ @ 0x18004BFC0 (--0FullScreenPositioner@@QEAA@XZ.c)
 *     ??0CCompatibilityPolicyManager@@QEAA@XZ @ 0x180051910 (--0CCompatibilityPolicyManager@@QEAA@XZ.c)
 *     ??0GlobalRudeWindowNotifications@@QEAA@XZ @ 0x180052604 (--0GlobalRudeWindowNotifications@@QEAA@XZ.c)
 *     ??0MultitaskingViewVisibilityService@@QEAA@XZ @ 0x180052F50 (--0MultitaskingViewVisibilityService@@QEAA@XZ.c)
 *     ??0CRudeWindowManager@@QEAA@XZ @ 0x18005331C (--0CRudeWindowManager@@QEAA@XZ.c)
 *     ??0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x18005D2F0 (--0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHA.c)
 *     ??0CAppCrusher@@QEAA@XZ @ 0x180070528 (--0CAppCrusher@@QEAA@XZ.c)
 *     ??0VirtualDesktopAnimationSyncNotifications@@QEAA@XZ @ 0x180071770 (--0VirtualDesktopAnimationSyncNotifications@@QEAA@XZ.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x180073850 (--0TabletModeController@@QEAA@XZ.c)
 *     ??0TabletModePositionerManager@@QEAA@XZ @ 0x180075270 (--0TabletModePositionerManager@@QEAA@XZ.c)
 *     ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x1800922E8 (--0CImmersiveSettingsCache@@QEAA@XZ.c)
 *     ??0EDPNotificationHost@@QEAA@XZ @ 0x180092E10 (--0EDPNotificationHost@@QEAA@XZ.c)
 *     ??0CInputHostLayout@@QEAA@XZ @ 0x1800A2C08 (--0CInputHostLayout@@QEAA@XZ.c)
 *     ??0CImmersiveShellTracingService@@QEAA@XZ @ 0x1800A43FC (--0CImmersiveShellTracingService@@QEAA@XZ.c)
 *     ??0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ @ 0x1800AAC40 (--0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ.c)
 *     ??0ObservableObjectArray@@QEAA@XZ @ 0x1800CEEE4 (--0ObservableObjectArray@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@V?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@@WRL@Microsoft@@QEAA@XZ @ 0x1802EB17C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@V-$VirtualDesktopNotificationForwarder.c)
 *     ??0ApplicationViewFilteredCollection@@QEAA@XZ @ 0x1803F2BF8 (--0ApplicationViewFilteredCollection@@QEAA@XZ.c)
 * Callees:
 *     InitializeSRWLock_0 @ 0x1800EF051 (InitializeSRWLock_0.c)
 */

void __fastcall CGITRegistrationList::CGITRegistrationList(CGITRegistrationList *this)
{
  this->_spGIT.ptr_ = 0LL;
  this->_rgspCallbacks._parray = 0LL;
  this->_rgspCallbacks._celem = 0LL;
  this->_rgspCallbacks._parrayT = 0LL;
  this->_rgspCallbacks._celemCapacity = 0LL;
  InitializeSRWLock_0(&this->_lock);
}
