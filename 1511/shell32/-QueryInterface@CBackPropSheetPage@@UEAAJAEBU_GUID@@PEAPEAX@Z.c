/*
 * XREFs of ?QueryInterface@CBackPropSheetPage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CBF10
 * Callers:
 *     ?QueryInterface@CBackPropSheetPage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183000 (-QueryInterface@CBackPropSheetPage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBackPropSheetPage@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183010 (-QueryInterface@CBackPropSheetPage@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBackPropSheetPage@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183020 (-QueryInterface@CBackPropSheetPage@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBackPropSheetPage::QueryInterface(CBackPropSheetPage *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180625540, a2, a3);
}
