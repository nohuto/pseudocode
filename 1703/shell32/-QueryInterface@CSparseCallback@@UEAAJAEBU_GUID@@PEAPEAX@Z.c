/*
 * XREFs of ?QueryInterface@CSparseCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034BE0
 * Callers:
 *     ?QueryInterface@CSparseCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180114410 (-QueryInterface@CSparseCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSparseCallback::QueryInterface(CSparseCallback *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CSparseCallback::QueryInterface'::`2'::qit, a2, a3);
}
