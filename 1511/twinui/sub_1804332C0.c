/*
 * XREFs of sub_1804332C0 @ 0x1804332C0
 * Callers:
 *     sub_180169D60 @ 0x180169D60 (sub_180169D60.c)
 *     sub_180169D70 @ 0x180169D70 (sub_180169D70.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804332C0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.Provider.FileSavePickerUI", 0x31u, a2);
}
