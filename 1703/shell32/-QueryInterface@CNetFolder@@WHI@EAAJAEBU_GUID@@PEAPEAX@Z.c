/*
 * XREFs of ?QueryInterface@CNetFolder@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNetFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSearchConnectorFolder::QueryInterface((CSearchConnectorFolder *)(a1 - 120), a2, a3);
}
