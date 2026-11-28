/*
 * XREFs of ?QueryInterface@CSafeServiceSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSafeServiceSite::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSafeServiceSite::QueryInterface((CSafeServiceSite *)(a1 - 16), a2, a3);
}
