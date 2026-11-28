/*
 * XREFs of ?QueryInterface@CAppResolver@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C3190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppResolver::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CAppResolver::QueryInterface((LPUNKNOWN)(a1 - 32), a2, a3);
}
