/*
 * XREFs of ??1CThreadUseDetector@@QEAA@XZ @ 0x1801600F4
 * Callers:
 *     _CImmersiveWindowMessageService::RequestPointerDeviceNotification_::_1_::dtor$0 @ 0x18010FB50 (_CImmersiveWindowMessageService--RequestPointerDeviceNotification_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::RequestWTSSessionNotification_::_1_::dtor$0 @ 0x18010FB68 (_CImmersiveWindowMessageService--RequestWTSSessionNotification_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::UnrequestHotkeys_::_1_::dtor$0 @ 0x18010FB74 (_CImmersiveWindowMessageService--UnrequestHotkeys_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$0 @ 0x18010FB80 (_CImmersiveWindowMessageService--RequestHotkeys_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::Register_::_1_::dtor$0 @ 0x18010FBDD (_CImmersiveWindowMessageService--Register_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::PerformDelayedInitialization_::_1_::dtor$0 @ 0x1801101D6 (_CImmersiveMonitorManager--PerformDelayedInitialization_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::SubscribeToServices_::_1_::dtor$0 @ 0x180110206 (_CImmersiveMonitorManager--SubscribeToServices_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::PublishServices_::_1_::dtor$0 @ 0x180110236 (_CImmersiveMonitorManager--PublishServices_--_1_--dtor$0.c)
 *     _EnterpriseChromeServiceProvider::SetChromeManagerReference_::_1_::dtor$0 @ 0x1802383F5 (_EnterpriseChromeServiceProvider--SetChromeManagerReference_--_1_--dtor$0.c)
 *     _EnterpriseChromeServiceProvider::TryMoveForegroundToBadgeWindow_::_1_::dtor$0 @ 0x180238839 (_EnterpriseChromeServiceProvider--TryMoveForegroundToBadgeWindow_--_1_--dtor$0.c)
 *     _EnterpriseChromeManager::Destroy_::_1_::dtor$0 @ 0x180239398 (_EnterpriseChromeManager--Destroy_--_1_--dtor$0.c)
 *     _EnterpriseChromeManager::OnApplicationViewChanged_::_1_::dtor$0 @ 0x1802397B1 (_EnterpriseChromeManager--OnApplicationViewChanged_--_1_--dtor$0.c)
 *     _EnterpriseChromeManager::WinEventProc_::_1_::dtor$0 @ 0x180239BCC (_EnterpriseChromeManager--WinEventProc_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::s_RetryReconciliationTimerProc_::_1_::dtor$0 @ 0x1802E4295 (_CImmersiveMonitorManager--s_RetryReconciliationTimerProc_--_1_--dtor$0.c)
 *     _DesktopOperation::ConvertLayoutToDesktop_::_1_::dtor$0 @ 0x1803E5896 (_DesktopOperation--ConvertLayoutToDesktop_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::RegisterMsgArray_::_1_::dtor$0 @ 0x180460B06 (_CImmersiveWindowMessageService--RegisterMsgArray_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::UnrequestPowerSettingNotification_::_1_::dtor$0 @ 0x180460CC8 (_CImmersiveWindowMessageService--UnrequestPowerSettingNotification_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::UnrequestWTSSessionNotification_::_1_::dtor$0 @ 0x180460E55 (_CImmersiveWindowMessageService--UnrequestWTSSessionNotification_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CThreadUseDetector::~CThreadUseDetector(CThreadUseDetector *this)
{
  if ( this->_hr >= 0 )
    LeaveCriticalSection(&this->_p->_cs);
}
