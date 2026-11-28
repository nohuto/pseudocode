/*
 * XREFs of ?GetState@CSyncStatusProviderInfo@@AEBA?AW4SYNCSTATUS_PROVIDER_STATE@@XZ @ 0x180010D94
 * Callers:
 *     ?GetSyncStatus@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x180010DE0 (-GetSyncStatus@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?GetState@CSyncStatusProviderInfo@@UEAAJPEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x180010E80 (-GetState@CSyncStatusProviderInfo@@UEAAJPEAW4SYNCSTATUS_PROVIDER_STATE@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180082DA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::GetState(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 1656;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 1656));
  v4 = v1;
  LODWORD(v1) = *(_DWORD *)(a1 + 1640);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v4);
  return (unsigned int)v1;
}
