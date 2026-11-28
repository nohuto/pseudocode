/*
 * XREFs of ?QueryInterface@CSafeServiceSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F6D10
 * Callers:
 *     ?GetSite@CObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180076E50 (-GetSite@CObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSafeServiceSite@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B3DC0 (-QueryInterface@CSafeServiceSite@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSafeServiceSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B3DD0 (-QueryInterface@CSafeServiceSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSafeServiceSite::QueryInterface(CSafeServiceSite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805A14B0, a2, a3);
}
