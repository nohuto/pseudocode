/*
 * XREFs of ?QueryInterface@CDefBackgroundMenuCB@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180191540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefBackgroundMenuCB::QueryInterface(CDefBackgroundMenuCB *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CDefFolderMenuCallback::QueryInterface'::`2'::qit, a2, a3);
}
