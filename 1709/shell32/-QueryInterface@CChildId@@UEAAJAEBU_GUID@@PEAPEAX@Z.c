/*
 * XREFs of ?QueryInterface@CChildId@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180194C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CChildId::QueryInterface(CChildId *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CChildId::QueryInterface'::`2'::qit, a2, a3);
}
