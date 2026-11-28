/*
 * XREFs of ?QueryInterface@CBitBucketPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitBucketPropertyStore::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCDBurnFolderPropertyStore::QueryInterface((CCDBurnFolderPropertyStore *)(a1 - 8), a2, a3);
}
