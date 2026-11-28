/*
 * XREFs of sub_180433260 @ 0x180433260
 * Callers:
 *     sub_180169CC0 @ 0x180169CC0 (sub_180169CC0.c)
 *     sub_180169CD0 @ 0x180169CD0 (sub_180169CD0.c)
 *     sub_180169CE0 @ 0x180169CE0 (sub_180169CE0.c)
 *     sub_180169CF0 @ 0x180169CF0 (sub_180169CF0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180433260(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.Provider.FileOpenPickerUIInternal", 0x39u, a2);
}
