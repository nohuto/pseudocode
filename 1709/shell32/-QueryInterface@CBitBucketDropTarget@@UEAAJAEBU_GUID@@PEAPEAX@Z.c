/*
 * XREFs of ?QueryInterface@CBitBucketDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BA830
 * Callers:
 *     ?QueryInterface@CBitBucketDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116F00 (-QueryInterface@CBitBucketDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucketDropTarget@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116F10 (-QueryInterface@CBitBucketDropTarget@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBitBucketDropTarget::QueryInterface(CBitBucketDropTarget *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180500130, a2, a3);
}
