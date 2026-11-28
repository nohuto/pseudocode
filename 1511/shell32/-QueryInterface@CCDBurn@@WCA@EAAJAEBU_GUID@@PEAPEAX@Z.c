/*
 * XREFs of ?QueryInterface@CCDBurn@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCDBurn::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCDBurn::QueryInterface((CCDBurn *)(a1 - 32), a2, a3);
}
