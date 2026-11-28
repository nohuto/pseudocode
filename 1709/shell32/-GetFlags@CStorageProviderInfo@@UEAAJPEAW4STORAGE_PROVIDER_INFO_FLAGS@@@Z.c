/*
 * XREFs of ?GetFlags@CStorageProviderInfo@@UEAAJPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x1800BE6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::GetFlags(CStorageProviderInfo *this, enum STORAGE_PROVIDER_INFO_FLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 54);
  return 0LL;
}
