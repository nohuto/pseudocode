/*
 * XREFs of ??0CGITRegistrationList@@QEAA@XZ @ 0x1800E63B8
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@V?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180034F30 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@V-$VirtualDesktopNotificationForwarder.c)
 *     ??0ApplicationViewFilteredCollection@@QEAA@XZ @ 0x1800357CC (--0ApplicationViewFilteredCollection@@QEAA@XZ.c)
 *     ??0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x18006F418 (--0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHA.c)
 *     ??0CFullScreenManager@@QEAA@XZ @ 0x180072108 (--0CFullScreenManager@@QEAA@XZ.c)
 *     ??0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x1800738A4 (--0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHAN.c)
 *     ??0CImmersiveMonitorManager@@QEAA@XZ @ 0x1800763E0 (--0CImmersiveMonitorManager@@QEAA@XZ.c)
 *     ??0FullScreenPositioner@@QEAA@XZ @ 0x1800909B8 (--0FullScreenPositioner@@QEAA@XZ.c)
 *     ??0CRudeWindowManager@@QEAA@XZ @ 0x1800C574C (--0CRudeWindowManager@@QEAA@XZ.c)
 *     ??0GlobalRudeWindowNotifications@@QEAA@XZ @ 0x1800C5C04 (--0GlobalRudeWindowNotifications@@QEAA@XZ.c)
 *     ??0TabletModePositionerManager@@QEAA@XZ @ 0x1800CFA28 (--0TabletModePositionerManager@@QEAA@XZ.c)
 *     ??0CAppCrusher@@QEAA@XZ @ 0x1800D4FF0 (--0CAppCrusher@@QEAA@XZ.c)
 *     ??0CSyncIAMEventHandler@@QEAA@XZ @ 0x1800E324C (--0CSyncIAMEventHandler@@QEAA@XZ.c)
 *     ??0CApplicationTargetingTracker@@QEAA@XZ @ 0x1800E396C (--0CApplicationTargetingTracker@@QEAA@XZ.c)
 *     ??0ShellTargetingTracker@@QEAA@XZ @ 0x1800E3ED8 (--0ShellTargetingTracker@@QEAA@XZ.c)
 *     ??0ObservableObjectArray@@QEAA@XZ @ 0x1800E6238 (--0ObservableObjectArray@@QEAA@XZ.c)
 *     ??0CInputHostLayout@@QEAA@XZ @ 0x1800F9964 (--0CInputHostLayout@@QEAA@XZ.c)
 *     ??0CCompatibilityPolicyManager@@QEAA@XZ @ 0x1801043B8 (--0CCompatibilityPolicyManager@@QEAA@XZ.c)
 *     ??0MultitaskingViewVisibilityService@@QEAA@XZ @ 0x180105F34 (--0MultitaskingViewVisibilityService@@QEAA@XZ.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x180106CDC (--0TabletModeController@@QEAA@XZ.c)
 *     ??0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ @ 0x180136BC8 (--0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ.c)
 *     ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x180139BF0 (--0CImmersiveSettingsCache@@QEAA@XZ.c)
 *     ??0CImmersiveShellTracingService@@QEAA@XZ @ 0x18016368C (--0CImmersiveShellTracingService@@QEAA@XZ.c)
 *     ??0CPerMonitorDesktopVisibilityService@@QEAA@XZ @ 0x18017A6D8 (--0CPerMonitorDesktopVisibilityService@@QEAA@XZ.c)
 *     ??0VirtualDesktopAnimationSyncNotifications@@QEAA@XZ @ 0x18017DB58 (--0VirtualDesktopAnimationSyncNotifications@@QEAA@XZ.c)
 *     ??0EDPNotificationHost@@QEAA@XZ @ 0x18017EDEC (--0EDPNotificationHost@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@V?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18019BA20 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@V-$VirtualDesktopNotifica_ea_18019BA20.c)
 * Callees:
 *     InitializeSRWLock_0 @ 0x1801CE1A2 (InitializeSRWLock_0.c)
 */

CGITRegistrationList *__fastcall CGITRegistrationList::CGITRegistrationList(CGITRegistrationList *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  InitializeSRWLock_0((PSRWLOCK)this + 1);
  return this;
}
