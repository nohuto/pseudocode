/*
 * XREFs of sub_180433220 @ 0x180433220
 * Callers:
 *     sub_180169C40 @ 0x180169C40 (sub_180169C40.c)
 *     sub_180169C50 @ 0x180169C50 (sub_180169C50.c)
 *     sub_180169C60 @ 0x180169C60 (sub_180169C60.c)
 *     sub_180169C70 @ 0x180169C70 (sub_180169C70.c)
 *     sub_180169C80 @ 0x180169C80 (sub_180169C80.c)
 *     sub_180169C90 @ 0x180169C90 (sub_180169C90.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180433220(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.FileOpenPickerActivatedEventArgs",
           0x44u,
           a2);
}
