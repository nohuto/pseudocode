/*
 * XREFs of ?QueryInterface@CAssocList@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001B880
 * Callers:
 *     ?QueryInterface@CAssocList@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B3C10 (-QueryInterface@CAssocList@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocList::QueryInterface(CAssocList *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CAssocList::QueryInterface'::`2'::qit, a2, a3);
}
