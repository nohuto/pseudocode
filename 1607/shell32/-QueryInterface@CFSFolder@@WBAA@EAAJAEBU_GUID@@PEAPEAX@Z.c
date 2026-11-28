/*
 * XREFs of ?QueryInterface@CFSFolder@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFSFolder::QueryInterface((CFSFolder *)(a1 - 256), a2, a3);
}
