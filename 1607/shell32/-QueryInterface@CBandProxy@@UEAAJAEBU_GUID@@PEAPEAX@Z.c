/*
 * XREFs of ?QueryInterface@CBandProxy@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014BE30
 * Callers:
 *     ?QueryInterface@CBandProxy@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B6FC0 (-QueryInterface@CBandProxy@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBandProxy@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B6FD0 (-QueryInterface@CBandProxy@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBandProxy::QueryInterface(CBandProxy *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18059E880, a2, a3);
}
