/*
 * XREFs of ?QueryInterface@CFilterCondition@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D6C70
 * Callers:
 *     ?QueryInterface@CFilterCondition@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012BAF0 (-QueryInterface@CFilterCondition@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFilterCondition::QueryInterface(CFilterCondition *this, const _GUID *riid, void **ppv)
{
  return QISearch(this, `CFilterCondition::QueryInterface'::`2'::qit, riid, ppv);
}
