/*
 * XREFs of ??0CObjectWithThreadUseDetection@@QEAA@W4ApartmentCheckEnum@@@Z @ 0x18002934C
 * Callers:
 *     ??0CImmersiveWindowMessageService@@QEAA@XZ @ 0x18002A43C (--0CImmersiveWindowMessageService@@QEAA@XZ.c)
 *     ??0CImmersiveMonitorManager@@QEAA@XZ @ 0x180032144 (--0CImmersiveMonitorManager@@QEAA@XZ.c)
 *     ??0CAppCrusher@@QEAA@XZ @ 0x180070528 (--0CAppCrusher@@QEAA@XZ.c)
 *     ??0CMultitaskingViewServiceProvider@@QEAA@XZ @ 0x180080150 (--0CMultitaskingViewServiceProvider@@QEAA@XZ.c)
 *     ??0CMultitaskingViewManager@@QEAA@XZ @ 0x180085434 (--0CMultitaskingViewManager@@QEAA@XZ.c)
 *     ??0EnterpriseChromeServiceProvider@@QEAA@XZ @ 0x1800942A8 (--0EnterpriseChromeServiceProvider@@QEAA@XZ.c)
 *     ??0CAppTransitionManager@@QEAA@XZ @ 0x18009D50C (--0CAppTransitionManager@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@V?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UIAltTabViewHostInternal@@@WRL@Microsoft@@QEAA@XZ @ 0x1800DB3A4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@V-$CMultitaskingViewHostBase@UIAltTabV.c)
 *     ??0EnterpriseChromeManager@@QEAA@XZ @ 0x180238EF4 (--0EnterpriseChromeManager@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@V?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UIAllUpViewHostInternal@@UIAnimatedDismissableHost@@UIInvocationAnimationHost@@UIDismissalAnimationHost@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UITabletModeChangeListener@@U?$ChainInterfaces@UIShellTargetingBackContractNotification@@UIShellTargetingContractNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIExternalDragHost@@@WRL@Microsoft@@QEAA@XZ @ 0x1802EB06C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@V-$CMultitaskingViewHostBase@UIAllUpVi.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@V?$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@UIInvocationAnimationHost@@UIAnimatedDismissableHost@@UIDismissalAnimationHost@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@@WRL@Microsoft@@QEAA@XZ @ 0x1802EF2E0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@V-$CMultitaskingViewHostBase@UISnapAss.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@V?$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UIExternalDragHost@@@WRL@Microsoft@@QEAA@XZ @ 0x1802F0DF0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@V-$CMultitaskingViewHostBase@UIPPIAllU.c)
 *     ??0DesktopOperation@@QEAA@XZ @ 0x1803E5384 (--0DesktopOperation@@QEAA@XZ.c)
 *     ??0WinRTInAppBackHandler@@QEAA@XZ @ 0x1803E92F0 (--0WinRTInAppBackHandler@@QEAA@XZ.c)
 *     ??0AppSwitchOperation@@QEAA@XZ @ 0x180427B84 (--0AppSwitchOperation@@QEAA@XZ.c)
 *     ??0WindowArrangementOperation@@QEAA@XZ @ 0x180429024 (--0WindowArrangementOperation@@QEAA@XZ.c)
 *     ??0AppResizeOperation@@QEAA@XZ @ 0x180429A38 (--0AppResizeOperation@@QEAA@XZ.c)
 *     ??0BackOperation@@QEAA@XZ @ 0x18042A588 (--0BackOperation@@QEAA@XZ.c)
 *     ??0TabletModePositionerOperation@@QEAA@XZ @ 0x18042AAF8 (--0TabletModePositionerOperation@@QEAA@XZ.c)
 *     ??0PPILayoutOperation@@QEAA@XZ @ 0x18042C140 (--0PPILayoutOperation@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CObjectWithThreadUseDetection::CObjectWithThreadUseDetection(
        CObjectWithThreadUseDetection *this,
        ApartmentCheckEnum check)
{
  this->_dwApartmentId = -2;
  this->_check = check;
  InitializeCriticalSection(&this->_cs);
}
