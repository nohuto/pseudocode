/*
 * XREFs of ?QueryInterface@CFSFolder@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801796B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSearchConnectorFolder::QueryInterface((CSearchConnectorFolder *)(a1 - 320), a2, a3);
}
