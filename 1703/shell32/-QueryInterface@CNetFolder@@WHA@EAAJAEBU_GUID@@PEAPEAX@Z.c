/*
 * XREFs of ?QueryInterface@CNetFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180118830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNetFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSearchConnectorFolder::QueryInterface((CSearchConnectorFolder *)(a1 - 112), a2, a3);
}
