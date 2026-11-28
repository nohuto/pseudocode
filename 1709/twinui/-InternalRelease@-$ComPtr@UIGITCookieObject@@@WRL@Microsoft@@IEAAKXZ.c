/*
 * XREFs of ?InternalRelease@?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A71C4
 * Callers:
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x18003F27C (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ??1ObservableObjectArray@@QEAA@XZ @ 0x1800CED18 (--1ObservableObjectArray@@QEAA@XZ.c)
 *     ??1CGITRegistrationList@@QEAA@XZ @ 0x18016010C (--1CGITRegistrationList@@QEAA@XZ.c)
 *     ??1CAppCrusher@@UEAA@XZ @ 0x1801780CC (--1CAppCrusher@@UEAA@XZ.c)
 *     ??1CPerMonitorDesktopVisibilityService@@UEAA@XZ @ 0x180194FEC (--1CPerMonitorDesktopVisibilityService@@UEAA@XZ.c)
 *     ??1CApplicationTargetingTracker@@UEAA@XZ @ 0x180195A44 (--1CApplicationTargetingTracker@@UEAA@XZ.c)
 *     ??1CCompatibilityPolicyManager@@UEAA@XZ @ 0x1801E0EF0 (--1CCompatibilityPolicyManager@@UEAA@XZ.c)
 *     ??1FullScreenPositioner@@UEAA@XZ @ 0x180264250 (--1FullScreenPositioner@@UEAA@XZ.c)
 *     ??1CFullScreenManager@@UEAA@XZ @ 0x180265C54 (--1CFullScreenManager@@UEAA@XZ.c)
 *     ??1CInputHostLayout@@MEAA@XZ @ 0x1802A7C64 (--1CInputHostLayout@@MEAA@XZ.c)
 *     ??1CBandWorkArea@@MEAA@XZ @ 0x1802CC1A0 (--1CBandWorkArea@@MEAA@XZ.c)
 *     ??1CImmersiveProxyMonitor@@UEAA@XZ @ 0x1802E24B0 (--1CImmersiveProxyMonitor@@UEAA@XZ.c)
 *     ??1CImmersiveMonitorManager@@EEAA@XZ @ 0x1802E25C4 (--1CImmersiveMonitorManager@@EEAA@XZ.c)
 *     ??1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ @ 0x1802E455C (--1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ.c)
 *     ??_EMultitaskingViewVisibilityService@@UEAAPEAXI@Z @ 0x1802E7280 (--_EMultitaskingViewVisibilityService@@UEAAPEAXI@Z.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@V?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802EB7E0 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@V-$VirtualDesktopNotificationForwarde.c)
 *     ??1CSyncIAMEventHandler@@UEAA@XZ @ 0x1803412C4 (--1CSyncIAMEventHandler@@UEAA@XZ.c)
 *     ??1CRudeWindowManager@@UEAA@XZ @ 0x18039629C (--1CRudeWindowManager@@UEAA@XZ.c)
 *     ??_EGlobalRudeWindowNotifications@@UEAAPEAXI@Z @ 0x180396510 (--_EGlobalRudeWindowNotifications@@UEAAPEAXI@Z.c)
 *     ??1EDPNotificationHost@@UEAA@XZ @ 0x1803A0CD8 (--1EDPNotificationHost@@UEAA@XZ.c)
 *     ??_GCImmersiveSettingsCache@@UEAAPEAXI@Z @ 0x1803A2204 (--_GCImmersiveSettingsCache@@UEAAPEAXI@Z.c)
 *     ??1ShellTargetingTracker@@UEAA@XZ @ 0x1803E5A10 (--1ShellTargetingTracker@@UEAA@XZ.c)
 *     ??1ApplicationViewFilteredCollection@@UEAA@XZ @ 0x1803F2D20 (--1ApplicationViewFilteredCollection@@UEAA@XZ.c)
 *     ??1TabletModePositionerManager@@UEAA@XZ @ 0x180419EE8 (--1TabletModePositionerManager@@UEAA@XZ.c)
 *     ??1TabletModeController@@UEAA@XZ @ 0x18043A07C (--1TabletModeController@@UEAA@XZ.c)
 *     ??_ECImmersiveShellTracingService@@UEAAPEAXI@Z @ 0x180443B0C (--_ECImmersiveShellTracingService@@UEAAPEAXI@Z.c)
 *     ??1CVirtualDesktopNotifications@@QEAA@XZ @ 0x180444694 (--1CVirtualDesktopNotifications@@QEAA@XZ.c)
 *     ??_EVirtualDesktopAnimationSyncNotifications@@UEAAPEAXI@Z @ 0x18044B050 (--_EVirtualDesktopAnimationSyncNotifications@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGITCookieObject@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180040F50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGITCookieObject.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IGITCookieObject>::InternalRelease(
        Microsoft::WRL::ComPtr<IGITCookieObject> *this)
{
  __int64 result; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase> *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0LL;
  ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase> *)this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>::Release(ptr);
    else
      return Release();
  }
  return result;
}
