/*
 * XREFs of ?QueryInterface@CPlayCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B4580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPlayCommandState::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CHomeGroupCommandState::QueryInterface((CHomeGroupCommandState *)(a1 - 16), a2, a3);
}
