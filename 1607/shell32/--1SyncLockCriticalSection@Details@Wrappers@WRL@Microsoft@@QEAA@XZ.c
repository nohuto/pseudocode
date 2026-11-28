/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18025B8DC
 * Callers:
 *     _SystemSettings::Environment::GetSettingsEnvironment_::_1_::dtor$0 @ 0x1801C3676 (_SystemSettings--Environment--GetSettingsEnvironment_--_1_--dtor$0.c)
 *     _SystemSettings::Environment::NetworkAdapterObserver::Setup_::_1_::dtor$0 @ 0x1801C39D2 (_SystemSettings--Environment--NetworkAdapterObserver--Setup_--_1_--dtor$0.c)
 *     _SystemSettings::Environment::NetworkUXManagerClient::GetAdapterCounts_::_1_::dtor$1 @ 0x1801C3AE3 (_SystemSettings--Environment--NetworkUXManagerClient--GetAdapterCounts_--_1_--dtor$1.c)
 *     _SystemSettings::Environment::NetworkUXManagerClient::OnInterfaceArrival_::_1_::dtor$0 @ 0x18054BC82 (_SystemSettings--Environment--NetworkUXManagerClient--OnInterfaceArrival_--_1_--dtor$0.c)
 *     _SystemSettings::Environment::NetworkUXManagerClient::OnInterfaceRemoval_::_1_::dtor$0 @ 0x18054BD5C (_SystemSettings--Environment--NetworkUXManagerClient--OnInterfaceRemoval_--_1_--dtor$0.c)
 *     _SystemSettings::Environment::NetworkAdapterObserver::UpdateAdapterCounts_::_1_::dtor$0 @ 0x18054C5CB (_SystemSettings--Environment--NetworkAdapterObserver--UpdateAdapterCounts_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        _RTL_CRITICAL_SECTION **this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(this);
}
