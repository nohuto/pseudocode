/*
 * XREFs of ?QueryInterface@CDefView@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801130F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefView::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CDefView::QueryInterface((CDefView *)(a1 - 256), a2, a3);
}
