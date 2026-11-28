/*
 * XREFs of ?QueryInterface@CAppResolver@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180185DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppResolver::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CAppResolver::QueryInterface((LPUNKNOWN)(a1 - 8), a2, a3);
}
