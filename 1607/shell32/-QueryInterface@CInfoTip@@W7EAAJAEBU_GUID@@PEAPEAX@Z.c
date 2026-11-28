/*
 * XREFs of ?QueryInterface@CInfoTip@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B40F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CInfoTip::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CInfoTip::QueryInterface((CInfoTip *)(a1 - 8), a2, a3);
}
