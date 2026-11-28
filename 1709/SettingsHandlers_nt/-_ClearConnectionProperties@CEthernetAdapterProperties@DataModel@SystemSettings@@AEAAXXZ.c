/*
 * XREFs of ?_ClearConnectionProperties@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAXXZ @ 0x1800999CC
 * Callers:
 *     ??1CEthernetAdapterProperties@DataModel@SystemSettings@@UEAA@XZ @ 0x180099688 (--1CEthernetAdapterProperties@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?RePopulateSettingValues@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180099954 (-RePopulateSettingValues@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?FreeConnectionIPInfo@@YAXPEAPEAUConnectionIPInfo@@@Z @ 0x1800A7774 (-FreeConnectionIPInfo@@YAXPEAPEAUConnectionIPInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CEthernetAdapterProperties::_ClearConnectionProperties(
        struct ConnectionIPInfo **this)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  _RTL_CRITICAL_SECTION *v3; // [rsp+40h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(this + 109);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 109));
  v3 = v2;
  FreeConnectionIPInfo(this + 107);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
}
