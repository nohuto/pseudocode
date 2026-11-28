/*
 * XREFs of ?QueryInterface@CRegTreeItemBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803AF6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRegTreeItemBase::QueryInterface(CRegTreeItemBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CRegTreeItemBase::QueryInterface'::`2'::qit, a2, a3);
}
