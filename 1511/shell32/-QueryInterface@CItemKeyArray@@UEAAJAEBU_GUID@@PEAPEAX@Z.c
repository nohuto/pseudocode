/*
 * XREFs of ?QueryInterface@CItemKeyArray@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18050C490
 * Callers:
 *     ?QueryInterface@CItemKeyArray@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801838F0 (-QueryInterface@CItemKeyArray@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CItemKeyArray::QueryInterface(CItemKeyArray *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CItemKeyArray::QueryInterface'::`2'::qit, a2, a3);
}
