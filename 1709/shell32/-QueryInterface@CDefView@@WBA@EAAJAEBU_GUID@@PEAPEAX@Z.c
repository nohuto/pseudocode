/*
 * XREFs of ?QueryInterface@CDefView@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180113790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefView::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CDefView::QueryInterface((CDefView *)(a1 - 16), a2, a3);
}
