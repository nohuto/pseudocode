/*
 * XREFs of ?QueryInterface@CDesktopIconPropSheetPage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804BF9C0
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
  return QISearch(this, (LPCQITAB)&off_18069FC00, a2, a3);
}
