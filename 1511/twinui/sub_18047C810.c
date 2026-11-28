/*
 * XREFs of sub_18047C810 @ 0x18047C810
 * Callers:
 *     sub_18016C1F0 @ 0x18016C1F0 (sub_18016C1F0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18047C810(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVector`1<Windows.Storage.Pickers.IPickerFileType>",
           0x51u,
           a2);
}
