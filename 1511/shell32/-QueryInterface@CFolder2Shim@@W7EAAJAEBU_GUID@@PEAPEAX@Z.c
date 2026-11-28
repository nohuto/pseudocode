/*
 * XREFs of ?QueryInterface@CFolder2Shim@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801803E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder2Shim::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFolder2Shim::QueryInterface((CFolder2Shim *)(a1 - 8), a2, a3);
}
