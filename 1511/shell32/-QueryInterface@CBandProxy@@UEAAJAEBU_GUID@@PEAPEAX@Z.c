/*
 * XREFs of ?QueryInterface@CBandProxy@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801510E0
 * Callers:
 *     ?QueryInterface@CBandProxy@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180179190 (-QueryInterface@CBandProxy@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBandProxy@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801791A0 (-QueryInterface@CBandProxy@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBandProxy::QueryInterface(CBandProxy *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180616CA0, a2, a3);
}
