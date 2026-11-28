/*
 * XREFs of ?SetFlags@CStorageProviderInfo@@UEAAJW4STORAGE_PROVIDER_INFO_FLAGS@@0@Z @ 0x18007C170
 * Callers:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x1800A2198 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::SetFlags(__int64 a1, int a2, int a3)
{
  *(_DWORD *)(a1 + 120) = a3 & a2 | *(_DWORD *)(a1 + 120) & ~a2;
  return 0LL;
}
