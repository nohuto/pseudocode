/*
 * XREFs of ?QueryInterface@CBandProxy@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8530
 * Callers:
 *     ?QueryInterface@CBandProxy@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801164D0 (-QueryInterface@CBandProxy@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBandProxy@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801164E0 (-QueryInterface@CBandProxy@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBandProxy::QueryInterface(CBandProxy *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804F91A0, a2, a3);
}
