/*
 * XREFs of ?QueryInterface@CShellExecute@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExecute::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CShellExecute::QueryInterface((CShellExecute *)(a1 - 8), a2, a3);
}
