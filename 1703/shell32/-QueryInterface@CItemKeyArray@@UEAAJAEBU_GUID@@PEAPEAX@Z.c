/*
 * XREFs of ?QueryInterface@CItemKeyArray@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18024D2A0
 * Callers:
 *     ?QueryInterface@CItemKeyArray@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801150C0 (-QueryInterface@CItemKeyArray@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CItemKeyArray::QueryInterface(CItemKeyArray *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CItemKeyArray::QueryInterface'::`2'::qit, a2, a3);
}
