/*
 * XREFs of ?QueryInterface@CSHAccessibleBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804F0960
 * Callers:
 *     ?QueryInterface@CSHAccessibleBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2470 (-QueryInterface@CSHAccessibleBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSHAccessibleBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2480 (-QueryInterface@CSHAccessibleBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSHAccessibleBase::QueryInterface(CSHAccessibleBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805B24B0, a2, a3);
}
