/*
 * XREFs of ?QueryInterface@CCopyHook@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801160B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCopyHook::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCopyHook::QueryInterface((CCopyHook *)(a1 - 8), a2, a3);
}
