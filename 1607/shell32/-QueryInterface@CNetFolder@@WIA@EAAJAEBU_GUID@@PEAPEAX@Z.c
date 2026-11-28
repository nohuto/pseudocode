/*
 * XREFs of ?QueryInterface@CNetFolder@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CNetFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFSFolder::QueryInterface((CFSFolder *)(a1 - 128), a2, a3);
}
