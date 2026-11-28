/*
 * XREFs of ?QueryInterface@CINIPropSetStg@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CINIPropSetStg::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CINIPropSetStg::QueryInterface((CINIPropSetStg *)(a1 - 16), a2, a3);
}
