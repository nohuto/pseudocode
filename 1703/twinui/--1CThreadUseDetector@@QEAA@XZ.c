/*
 * XREFs of ??1CThreadUseDetector@@QEAA@XZ @ 0x180188D38
 * Callers:
 *     _CImmersiveMonitorManager::PerformDelayedInitialization_::_1_::dtor$0 @ 0x18013E00E (_CImmersiveMonitorManager--PerformDelayedInitialization_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::SubscribeToServices_::_1_::dtor$0 @ 0x18013E03E (_CImmersiveMonitorManager--SubscribeToServices_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::PublishServices_::_1_::dtor$0 @ 0x18013E06E (_CImmersiveMonitorManager--PublishServices_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::_ReconcileMonitors_::_1_::dtor$0 @ 0x18013E11C (_CImmersiveMonitorManager--_ReconcileMonitors_--_1_--dtor$0.c)
 *     _EnterpriseChromeServiceProvider::SetChromeManagerReference_::_1_::dtor$0 @ 0x1802553D3 (_EnterpriseChromeServiceProvider--SetChromeManagerReference_--_1_--dtor$0.c)
 *     _EnterpriseChromeServiceProvider::TryMoveForegroundToBadgeWindow_::_1_::dtor$0 @ 0x1802557D7 (_EnterpriseChromeServiceProvider--TryMoveForegroundToBadgeWindow_--_1_--dtor$0.c)
 *     _EnterpriseChromeManager::Destroy_::_1_::dtor$0 @ 0x1802562F9 (_EnterpriseChromeManager--Destroy_--_1_--dtor$0.c)
 *     _EnterpriseChromeManager::OnApplicationViewChanged_::_1_::dtor$0 @ 0x18025672F (_EnterpriseChromeManager--OnApplicationViewChanged_--_1_--dtor$0.c)
 *     _EnterpriseChromeManager::WinEventProc_::_1_::dtor$0 @ 0x180256B8D (_EnterpriseChromeManager--WinEventProc_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::s_RetryReconciliationTimerProc_::_1_::dtor$0 @ 0x180311365 (_CImmersiveMonitorManager--s_RetryReconciliationTimerProc_--_1_--dtor$0.c)
 *     _DesktopOperation::ConvertLayoutToDesktop_::_1_::dtor$0 @ 0x18041AC63 (_DesktopOperation--ConvertLayoutToDesktop_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CThreadUseDetector::~CThreadUseDetector(CThreadUseDetector *this)
{
  if ( this->_hr >= 0 )
    LeaveCriticalSection(&this->_p->_cs);
}
