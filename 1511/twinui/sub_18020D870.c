/*
 * XREFs of sub_18020D870 @ 0x18020D870
 * Callers:
 *     sub_18015CA70 @ 0x18015CA70 (sub_18015CA70.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18020D870(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVectorView`1<Windows.Storage.IStorageItem>",
           0x4Au,
           a2);
}
