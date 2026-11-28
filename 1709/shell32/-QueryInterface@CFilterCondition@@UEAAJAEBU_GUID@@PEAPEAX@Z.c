/*
 * XREFs of ?QueryInterface@CFilterCondition@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18019FC40
 * Callers:
 *     ?QueryInterface@CFilterCondition@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180112B00 (-QueryInterface@CFilterCondition@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFilterCondition::QueryInterface(CFilterCondition *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CFilterCondition::QueryInterface'::`2'::qit, a2, a3);
}
