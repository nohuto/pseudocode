/*
 * XREFs of ?QueryInterface@CFSFolderPropertyStoreBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180164C30
 * Callers:
 *     ?QueryInterface@CBitBucketPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182090 (-QueryInterface@CBitBucketPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSFolderPropertyStoreBase::QueryInterface(
        CFSFolderPropertyStoreBase *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_18061B4E0, a2, a3);
}
