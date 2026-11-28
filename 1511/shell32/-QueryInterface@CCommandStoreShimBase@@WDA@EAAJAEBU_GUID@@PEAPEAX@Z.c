/*
 * XREFs of ?QueryInterface@CCommandStoreShimBase@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180179DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandStoreShimBase::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommandStoreShimBase::QueryInterface((CCommandStoreShimBase *)(a1 - 48), a2, a3);
}
