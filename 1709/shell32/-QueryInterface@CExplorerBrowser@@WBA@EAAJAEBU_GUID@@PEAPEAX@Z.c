/*
 * XREFs of ?QueryInterface@CExplorerBrowser@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerBrowser::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CExplorerBrowser::QueryInterface((CExplorerBrowser *)(a1 - 16), a2, a3);
}
