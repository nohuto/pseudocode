/*
 * XREFs of ?QueryInterface@CBitBucketPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BF470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBitBucketPropertyStore::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFSFolderPropertyStoreBase::QueryInterface((CFSFolderPropertyStoreBase *)(a1 - 8), a2, a3);
}
