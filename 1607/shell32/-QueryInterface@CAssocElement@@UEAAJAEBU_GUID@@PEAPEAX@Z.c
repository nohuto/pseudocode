/*
 * XREFs of ?QueryInterface@CAssocElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D4010
 * Callers:
 *     ?QueryInterface@CAssocElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B3AE0 (-QueryInterface@CAssocElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocElement::QueryInterface(CAssocElement *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CAssocElement::QueryInterface'::`2'::qit, a2, a3);
}
