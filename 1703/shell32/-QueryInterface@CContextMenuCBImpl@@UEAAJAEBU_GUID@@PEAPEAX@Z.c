/*
 * XREFs of ?QueryInterface@CContextMenuCBImpl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801FD150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContextMenuCBImpl::QueryInterface(CContextMenuCBImpl *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CContextMenuCBImpl::QueryInterface'::`2'::qit, a2, a3);
}
