/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18015EFF0
 * Callers:
 *     _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$10 @ 0x1801114A4 (_ComponentUIPlugin--_OnViewEvent_--_1_--dtor$10.c)
 *     _ComponentUIPlugin::UnregisterViewlessHost_::_1_::dtor$0 @ 0x1801114BC (_ComponentUIPlugin--UnregisterViewlessHost_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::_MonitorViewlessHostForCrashes_::_1_::dtor$1 @ 0x1801114F8 (_ComponentUIPlugin--_MonitorViewlessHostForCrashes_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::_RegisterForWindowReadiness_::_1_::dtor$1 @ 0x18011154A (_ComponentUIPlugin--_RegisterForWindowReadiness_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$2 @ 0x180111588 (_ComponentUIPlugin--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$2.c)
 *     _ComponentUIPlugin::ShowComponent_::_1_::dtor$1 @ 0x180111630 (_ComponentUIPlugin--ShowComponent_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::HideComponent_::_1_::dtor$1 @ 0x18011166C (_ComponentUIPlugin--HideComponent_--_1_--dtor$1.c)
 *     _MsaWindowManagerImpl::AppClosing_::_1_::dtor$0 @ 0x1801121F1 (_MsaWindowManagerImpl--AppClosing_--_1_--dtor$0.c)
 *     _CMessageDialogHelper::ShowMessageDialogAndWait_::_1_::dtor$0 @ 0x1801B715A (_CMessageDialogHelper--ShowMessageDialogAndWait_--_1_--dtor$0.c)
 *     _GameBarWatchDog::GameBarActivated_::_1_::dtor$0 @ 0x1801D64C9 (_GameBarWatchDog--GameBarActivated_--_1_--dtor$0.c)
 *     _GameBarWatchDog::HandleGameBarTermination_::_1_::dtor$1 @ 0x1801D65D4 (_GameBarWatchDog--HandleGameBarTermination_--_1_--dtor$1.c)
 *     __lambda_6e512807b7aaedb2e040dc9aceeecb34_::operator()_::_1_::dtor$1 @ 0x1802E4EA2 (__lambda_6e512807b7aaedb2e040dc9aceeecb34_--operator()_--_1_--dtor$1.c)
 *     __anonymous_namespace_::EnsureQuickNoteTakingAppPackageRegistered_::_1_::dtor$0 @ 0x18039DB43 (__anonymous_namespace_--EnsureQuickNoteTakingAppPackageRegistered_--_1_--dtor$0.c)
 *     __anonymous_namespace_::EnsureScreenClipAppPackageRegistered_::_1_::dtor$0 @ 0x18039DC33 (__anonymous_namespace_--EnsureScreenClipAppPackageRegistered_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(this);
}
