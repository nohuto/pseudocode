/*
 * XREFs of ??0CGITRegistrationList@@QEAA@XZ @ 0x180070FA8
 * Callers:
 *     ??0CRudeWindowManager@@QEAA@XZ @ 0x180051304 (--0CRudeWindowManager@@QEAA@XZ.c)
 *     ??0CImmersiveMonitorManager@@QEAA@XZ @ 0x18005D8A0 (--0CImmersiveMonitorManager@@QEAA@XZ.c)
 *     ??0?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@QEAA@XZ @ 0x180065740 (--0-$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@QEAA@XZ.c)
 *     ??0CApplicationTargetingTracker@@QEAA@XZ @ 0x180066804 (--0CApplicationTargetingTracker@@QEAA@XZ.c)
 *     ??0CPerMonitorDesktopVisibilityService@@QEAA@XZ @ 0x180066CF0 (--0CPerMonitorDesktopVisibilityService@@QEAA@XZ.c)
 *     ??0ShellTargetingTracker@@QEAA@XZ @ 0x1800685D4 (--0ShellTargetingTracker@@QEAA@XZ.c)
 *     ??0TabletModePositionerManager@@QEAA@XZ @ 0x18007D190 (--0TabletModePositionerManager@@QEAA@XZ.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x18007D474 (--0TabletModeController@@QEAA@XZ.c)
 *     ??0FullScreenPositioner@@QEAA@XZ @ 0x1800835F4 (--0FullScreenPositioner@@QEAA@XZ.c)
 *     ??0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x1800852B4 (--0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHAN.c)
 *     ??0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x180085E00 (--0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHA.c)
 *     ??0CFullScreenManager@@QEAA@XZ @ 0x1800889EC (--0CFullScreenManager@@QEAA@XZ.c)
 *     ??0CSyncIAMEventHandler@@QEAA@XZ @ 0x180088D18 (--0CSyncIAMEventHandler@@QEAA@XZ.c)
 *     ??0CAppCrusher@@QEAA@XZ @ 0x180095BCC (--0CAppCrusher@@QEAA@XZ.c)
 *     ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x1800972EC (--0CImmersiveSettingsCache@@QEAA@XZ.c)
 *     ??0EDPNotificationHost@@QEAA@XZ @ 0x1800A0F54 (--0EDPNotificationHost@@QEAA@XZ.c)
 *     ??0CInputHostLayout@@QEAA@XZ @ 0x1800A3C1C (--0CInputHostLayout@@QEAA@XZ.c)
 *     ??0CCompatibilityPolicyManager@@QEAA@XZ @ 0x1800A8A4C (--0CCompatibilityPolicyManager@@QEAA@XZ.c)
 *     ??0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ @ 0x1800AD49C (--0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ.c)
 *     ??0CImmersiveShellTracingService@@QEAA@XZ @ 0x1800B7540 (--0CImmersiveShellTracingService@@QEAA@XZ.c)
 *     ??0MultitaskingViewVisibilityService@@QEAA@XZ @ 0x1800BD420 (--0MultitaskingViewVisibilityService@@QEAA@XZ.c)
 *     ??0GlobalRudeWindowNotifications@@QEAA@XZ @ 0x1800BE28C (--0GlobalRudeWindowNotifications@@QEAA@XZ.c)
 *     ??0VirtualDesktopAnimationSyncNotifications@@QEAA@XZ @ 0x1800BE4C0 (--0VirtualDesktopAnimationSyncNotifications@@QEAA@XZ.c)
 *     ??0ObservableObjectArray@@QEAA@XZ @ 0x1800ED844 (--0ObservableObjectArray@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@V?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180318354 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@V-$VirtualDesktopNotificationForwarder.c)
 *     ??0ApplicationViewFilteredCollection@@QEAA@XZ @ 0x18042A128 (--0ApplicationViewFilteredCollection@@QEAA@XZ.c)
 * Callees:
 *     InitializeSRWLock_0 @ 0x1800FF0A4 (InitializeSRWLock_0.c)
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
