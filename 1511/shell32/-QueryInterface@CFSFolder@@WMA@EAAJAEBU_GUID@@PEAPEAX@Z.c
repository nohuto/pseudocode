/*
 * XREFs of ?QueryInterface@CFSFolder@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180179730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSearchConnectorFolder::QueryInterface((CSearchConnectorFolder *)(a1 - 192), a2, a3);
}
