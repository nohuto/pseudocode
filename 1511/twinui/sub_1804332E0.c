/*
 * XREFs of sub_1804332E0 @ 0x1804332E0
 * Callers:
 *     sub_180169D80 @ 0x180169D80 (sub_180169D80.c)
 *     sub_180169D90 @ 0x180169D90 (sub_180169D90.c)
 *     sub_180169DA0 @ 0x180169DA0 (sub_180169DA0.c)
 *     sub_180169DB0 @ 0x180169DB0 (sub_180169DB0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804332E0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.Provider.FileSavePickerUIInternal", 0x39u, a2);
}
