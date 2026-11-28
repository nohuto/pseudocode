/*
 * XREFs of ?QueryInterface@CWindowPropStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CWindowPropStore::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CWindowPropStore::QueryInterface((CWindowPropStore *)(a1 - 8), a2, a3);
}
