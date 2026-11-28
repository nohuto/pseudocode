/*
 * XREFs of ?QueryInterface@CDesktopIconPropSheetPage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180445150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopIconPropSheetPage::QueryInterface(
        CDesktopIconPropSheetPage *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18052DED8, a2, a3);
}
