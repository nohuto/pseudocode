/*
 * XREFs of ?QueryInterface@CSafeServiceSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007DFB0
 * Callers:
 *     ?GetSite@CObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007EC40 (-GetSite@CObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSafeServiceSite@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176140 (-QueryInterface@CSafeServiceSite@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSafeServiceSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176150 (-QueryInterface@CSafeServiceSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSafeServiceSite::QueryInterface(CSafeServiceSite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805FC920, a2, a3);
}
