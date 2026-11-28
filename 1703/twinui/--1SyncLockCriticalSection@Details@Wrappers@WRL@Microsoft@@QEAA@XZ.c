/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801871F8
 * Callers:
 *     _CStartSizingFrame::HandleWindowPositionChanging_::_1_::dtor$0 @ 0x18013B71E (_CStartSizingFrame--HandleWindowPositionChanging_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$8 @ 0x18013D550 (_ComponentUIPlugin--_OnViewEvent_--_1_--dtor$8.c)
 *     _ComponentUIPlugin::_RegisterForWindowReadiness_::_1_::dtor$1 @ 0x18013D580 (_ComponentUIPlugin--_RegisterForWindowReadiness_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$1 @ 0x18013D5A4 (_ComponentUIPlugin--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::ShowComponent_::_1_::dtor$0 @ 0x18013D610 (_ComponentUIPlugin--ShowComponent_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::HideComponent_::_1_::dtor$0 @ 0x18013D640 (_ComponentUIPlugin--HideComponent_--_1_--dtor$0.c)
 *     _MsaWindowManagerImpl::AppClosing_::_1_::dtor$0 @ 0x18013F9D5 (_MsaWindowManagerImpl--AppClosing_--_1_--dtor$0.c)
 *     _CMessageDialogHelper::ShowMessageDialogAndWait_::_1_::dtor$0 @ 0x1801D8BCD (_CMessageDialogHelper--ShowMessageDialogAndWait_--_1_--dtor$0.c)
 *     _GameBarWatchDog::GameBarActivated_::_1_::dtor$0 @ 0x1801F4386 (_GameBarWatchDog--GameBarActivated_--_1_--dtor$0.c)
 *     _GameBarWatchDog::HandleGameBarTermination_::_1_::dtor$1 @ 0x1801F4487 (_GameBarWatchDog--HandleGameBarTermination_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::UnregisterViewlessHost_::_1_::dtor$0 @ 0x1802070BA (_ComponentUIPlugin--UnregisterViewlessHost_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::_MonitorViewlessHostForCrashes_::_1_::dtor$1 @ 0x180207406 (_ComponentUIPlugin--_MonitorViewlessHostForCrashes_--_1_--dtor$1.c)
 *     _CStartSizingFrame::OnClientWindowReadyForPresentationChanged_::_1_::dtor$0 @ 0x180279450 (_CStartSizingFrame--OnClientWindowReadyForPresentationChanged_--_1_--dtor$0.c)
 *     __lambda_6e512807b7aaedb2e040dc9aceeecb34_::operator()_::_1_::dtor$1 @ 0x180312049 (__lambda_6e512807b7aaedb2e040dc9aceeecb34_--operator()_--_1_--dtor$1.c)
 *     __anonymous_namespace_::EnsureQuickNoteTakingAppPackageRegistered_::_1_::dtor$0 @ 0x1803D312E (__anonymous_namespace_--EnsureQuickNoteTakingAppPackageRegistered_--_1_--dtor$0.c)
 *     __anonymous_namespace_::EnsureScreenClipAppPackageRegistered_::_1_::dtor$0 @ 0x1803D31EA (__anonymous_namespace_--EnsureScreenClipAppPackageRegistered_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(this);
}
