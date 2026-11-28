/*
 * XREFs of sub_18047C7F0 @ 0x18047C7F0
 * Callers:
 *     sub_18016C1E0 @ 0x18016C1E0 (sub_18016C1E0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18047C7F0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVectorView`1<Windows.Storage.Pickers.IPickerFileType>",
           0x55u,
           a2);
}
