/*
 * XREFs of ?QueryInterface@CSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180517130
 * Callers:
 *     ?QueryInterface@CSFToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1C90 (-QueryInterface@CSFToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1CA0 (-QueryInterface@CSFToolbar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1CB0 (-QueryInterface@CSFToolbar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1CC0 (-QueryInterface@CSFToolbar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1CD0 (-QueryInterface@CSFToolbar@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1CE0 (-QueryInterface@CSFToolbar@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSFToolbar::QueryInterface(CSFToolbar *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805B2B10, a2, a3);
}
