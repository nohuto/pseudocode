/*
 * XREFs of ?QueryInterface@CFSFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B98F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFSFolder::QueryInterface((CFSFolder *)(a1 - 48), a2, a3);
}
