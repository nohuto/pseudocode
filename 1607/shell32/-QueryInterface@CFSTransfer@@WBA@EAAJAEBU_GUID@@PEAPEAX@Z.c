/*
 * XREFs of ?QueryInterface@CFSTransfer@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BDE30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSTransfer::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFSTransfer::QueryInterface((CFSTransfer *)(a1 - 16), a2, a3);
}
