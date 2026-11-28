/*
 * XREFs of ?GetFlags@CStorageProviderInfo@@UEAAJPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x180096790
 * Callers:
 *     ?GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW43@PEAPEAG@Z @ 0x180050090 (-GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::GetFlags(CStorageProviderInfo *this, enum STORAGE_PROVIDER_INFO_FLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 44);
  return 0LL;
}
