/*
 * XREFs of sub_18047C7D0 @ 0x18047C7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18047C7D0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IIterator`1<Windows.Storage.Pickers.IPickerFileType>",
           0x53u,
           a2);
}
