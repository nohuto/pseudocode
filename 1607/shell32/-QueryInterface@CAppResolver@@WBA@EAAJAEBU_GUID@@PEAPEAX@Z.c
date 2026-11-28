/*
 * XREFs of ?QueryInterface@CAppResolver@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C3170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppResolver::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CAppResolver::QueryInterface((LPUNKNOWN)(a1 - 16), a2, a3);
}
