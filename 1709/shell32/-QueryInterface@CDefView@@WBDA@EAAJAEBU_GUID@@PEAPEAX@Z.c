/*
 * XREFs of ?QueryInterface@CDefView@@WBDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180113800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefView::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CDefView::QueryInterface((CDefView *)(a1 - 304), a2, a3);
}
