/*
 * XREFs of ?QueryInterface@CCDBurn@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180112F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCDBurn::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCDBurn::QueryInterface((CCDBurn *)(a1 - 16), a2, a3);
}
