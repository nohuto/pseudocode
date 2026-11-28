/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180270D20
 * Callers:
 *     _CStartSizingFrame::HandleWindowPositionChanging_::_1_::dtor$0 @ 0x1801F471B (_CStartSizingFrame--HandleWindowPositionChanging_--_1_--dtor$0.c)
 *     _CMessageDialogHelper::ShowMessageDialogAndWait_::_1_::dtor$0 @ 0x1802DEEFD (_CMessageDialogHelper--ShowMessageDialogAndWait_--_1_--dtor$0.c)
 *     _GameBarWatchDog::HandleGameBarTermination_::_1_::dtor$1 @ 0x1802F958E (_GameBarWatchDog--HandleGameBarTermination_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::HideComponent_::_1_::dtor$0 @ 0x180304D4F (_ComponentUIPlugin--HideComponent_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::ShowComponent_::_1_::dtor$0 @ 0x18030529F (_ComponentUIPlugin--ShowComponent_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::UnregisterViewlessHost_::_1_::dtor$0 @ 0x180305543 (_ComponentUIPlugin--UnregisterViewlessHost_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::_MonitorViewlessHostForCrashes_::_1_::dtor$1 @ 0x1803059AC (_ComponentUIPlugin--_MonitorViewlessHostForCrashes_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$1 @ 0x180305B8A (_ComponentUIPlugin--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$6 @ 0x1803061D3 (_ComponentUIPlugin--_OnViewEvent_--_1_--dtor$6.c)
 *     _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$8 @ 0x1803061EB (_ComponentUIPlugin--_OnViewEvent_--_1_--dtor$8.c)
 *     _CStartSizingFrame::OnClientWindowReadyForPresentationChanged_::_1_::dtor$1 @ 0x18037BB61 (_CStartSizingFrame--OnClientWindowReadyForPresentationChanged_--_1_--dtor$1.c)
 *     __lambda_54e0533fccc961162bc9dd2a914bb992_::operator()_::_1_::dtor$1 @ 0x18041F2C1 (__lambda_54e0533fccc961162bc9dd2a914bb992_--operator()_--_1_--dtor$1.c)
 *     _MsaWindowManagerImpl::ActivateAnnotationWindow_::_1_::dtor$1 @ 0x18041F648 (_MsaWindowManagerImpl--ActivateAnnotationWindow_--_1_--dtor$1.c)
 *     _MsaWindowManagerImpl::AppClosing_::_1_::dtor$0 @ 0x18041F737 (_MsaWindowManagerImpl--AppClosing_--_1_--dtor$0.c)
 *     _MsaWindowManagerImpl::DeactivateAnnotationWindow_::_1_::dtor$0 @ 0x18041F7EB (_MsaWindowManagerImpl--DeactivateAnnotationWindow_--_1_--dtor$0.c)
 *     _MsaWindowManagerImpl::RegisterForAppClose_::_1_::dtor$2 @ 0x1804202EA (_MsaWindowManagerImpl--RegisterForAppClose_--_1_--dtor$2.c)
 *     _MsaWindowManagerImpl::_OnAnnotationWindowCreated_::_1_::dtor$3 @ 0x180422332 (_MsaWindowManagerImpl--_OnAnnotationWindowCreated_--_1_--dtor$3.c)
 *     _MsaWindowManagerImpl::_OnAnnotationWindowCreated_::_1_::dtor$5 @ 0x18042234A (_MsaWindowManagerImpl--_OnAnnotationWindowCreated_--_1_--dtor$5.c)
 *     _MsaWindowManagerImpl::_OnMonitorAdded_::_1_::dtor$1 @ 0x18042265D (_MsaWindowManagerImpl--_OnMonitorAdded_--_1_--dtor$1.c)
 *     _MsaWindowManagerImpl::_OnMonitorRemoved_::_1_::dtor$0 @ 0x180422757 (_MsaWindowManagerImpl--_OnMonitorRemoved_--_1_--dtor$0.c)
 *     _MsaWindowManagerImpl::_OnMonitorResolutionChanged_::_1_::dtor$0 @ 0x18042295F (_MsaWindowManagerImpl--_OnMonitorResolutionChanged_--_1_--dtor$0.c)
 *     _MsaWindowManagerImpl::_OnViewEvent_::_1_::dtor$1 @ 0x180422A8C (_MsaWindowManagerImpl--_OnViewEvent_--_1_--dtor$1.c)
 *     __anonymous_namespace_::EnsureQuickNoteTakingAppPackageRegistered_::_1_::dtor$0 @ 0x1804BB14A (__anonymous_namespace_--EnsureQuickNoteTakingAppPackageRegistered_--_1_--dtor$0.c)
 *     __anonymous_namespace_::EnsureScreenClipAppPackageRegistered_::_1_::dtor$0 @ 0x1804BB20A (__anonymous_namespace_--EnsureScreenClipAppPackageRegistered_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        _RTL_CRITICAL_SECTION **this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(this);
}
