/*
 * XREFs of ?QueryInterface@CNetFolder@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CNetFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFSFolder::QueryInterface((CFSFolder *)(a1 - 120), a2, a3);
}
