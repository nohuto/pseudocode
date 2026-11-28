/*
 * XREFs of ?GetState@CSyncStatusProviderInfo@@UEAAJPEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x180010E80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetState@CSyncStatusProviderInfo@@AEBA?AW4SYNCSTATUS_PROVIDER_STATE@@XZ @ 0x180010D94 (-GetState@CSyncStatusProviderInfo@@AEBA-AW4SYNCSTATUS_PROVIDER_STATE@@XZ.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::GetState(CSyncStatusProviderInfo *this, enum SYNCSTATUS_PROVIDER_STATE *a2)
{
  *(_DWORD *)a2 = CSyncStatusProviderInfo::GetState((__int64)this);
  return 0LL;
}
