/*
 * XREFs of ?QueryInterface@CResultsFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017CEC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSearchConnectorFolder::QueryInterface((CSearchConnectorFolder *)(a1 - 72), a2, a3);
}
