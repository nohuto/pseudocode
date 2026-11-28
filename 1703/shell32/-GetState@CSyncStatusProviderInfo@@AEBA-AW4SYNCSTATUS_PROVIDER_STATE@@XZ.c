/*
 * XREFs of ?GetState@CSyncStatusProviderInfo@@AEBA?AW4SYNCSTATUS_PROVIDER_STATE@@XZ @ 0x180004BD4
 * Callers:
 *     ?GetSyncStatus@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x180004C20 (-GetSyncStatus@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?GetState@CSyncStatusProviderInfo@@UEAAJPEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x180004CC0 (-GetState@CSyncStatusProviderInfo@@UEAAJPEAW4SYNCSTATUS_PROVIDER_STATE@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001AFA4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::GetState(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 1640;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 1640));
  v4 = v1;
  LODWORD(v1) = *(_DWORD *)(a1 + 1624);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v4);
  return (unsigned int)v1;
}
