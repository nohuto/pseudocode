/*
 * XREFs of ?QueryInterface@CExplorerBrowser@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017D310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerBrowser::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CExplorerBrowser::QueryInterface((CExplorerBrowser *)(a1 - 24), a2, a3);
}
