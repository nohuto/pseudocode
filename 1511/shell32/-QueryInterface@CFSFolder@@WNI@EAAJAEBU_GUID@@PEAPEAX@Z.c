/*
 * XREFs of ?QueryInterface@CFSFolder@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180179760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSearchConnectorFolder::QueryInterface((CSearchConnectorFolder *)(a1 - 216), a2, a3);
}
