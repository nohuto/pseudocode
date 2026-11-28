/*
 * XREFs of sub_18020D850 @ 0x18020D850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18020D850(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IIterator`1<Windows.Storage.IStorageItem>",
           0x48u,
           a2);
}
