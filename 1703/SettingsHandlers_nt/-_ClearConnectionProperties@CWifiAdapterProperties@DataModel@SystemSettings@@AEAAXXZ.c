/*
 * XREFs of ?_ClearConnectionProperties@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B74E8
 * Callers:
 *     ??1CWifiAdapterProperties@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B7268 (--1CWifiAdapterProperties@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?RePopulateSettingValues@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B7474 (-RePopulateSettingValues@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?FreeConnectionIPInfo@@YAXPEAPEAUConnectionIPInfo@@@Z @ 0x1800BBB40 (-FreeConnectionIPInfo@@YAXPEAPEAUConnectionIPInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CWifiAdapterProperties::_ClearConnectionProperties(
        struct ConnectionIPInfo **this)
{
  _RTL_CRITICAL_SECTION *v2; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)(this + 182), (__int64)&v2);
  FreeConnectionIPInfo(this + 105);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v2);
}
