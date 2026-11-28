/*
 * XREFs of ?QueryInterface@CColumnList@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180575A20
 * Callers:
 *     ?QueryInterface@CColumnList@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EE030 (-QueryInterface@CColumnList@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CColumnList::QueryInterface(CColumnList *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CColumnList::QueryInterface'::`2'::qit, a2, a3);
}
