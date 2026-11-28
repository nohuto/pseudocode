/*
 * XREFs of ?QueryInterface@CResultsFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017BC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSearchConnectorFolder::QueryInterface((CSearchConnectorFolder *)(a1 - 40), a2, a3);
}
