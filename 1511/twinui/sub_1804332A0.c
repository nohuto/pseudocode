/*
 * XREFs of sub_1804332A0 @ 0x1804332A0
 * Callers:
 *     sub_180169D00 @ 0x180169D00 (sub_180169D00.c)
 *     sub_180169D10 @ 0x180169D10 (sub_180169D10.c)
 *     sub_180169D20 @ 0x180169D20 (sub_180169D20.c)
 *     sub_180169D30 @ 0x180169D30 (sub_180169D30.c)
 *     sub_180169D40 @ 0x180169D40 (sub_180169D40.c)
 *     sub_180169D50 @ 0x180169D50 (sub_180169D50.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804332A0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.FileSavePickerActivatedEventArgs",
           0x44u,
           a2);
}
