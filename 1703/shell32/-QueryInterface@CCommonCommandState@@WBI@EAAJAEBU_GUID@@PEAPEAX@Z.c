/*
 * XREFs of ?QueryInterface@CCommonCommandState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180114170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommonCommandState::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CHomeGroupCommandState::QueryInterface((CHomeGroupCommandState *)(a1 - 24), a2, a3);
}
