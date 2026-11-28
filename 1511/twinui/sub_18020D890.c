/*
 * XREFs of sub_18020D890 @ 0x18020D890
 * Callers:
 *     sub_18015CA80 @ 0x18015CA80 (sub_18015CA80.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18020D890(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVector`1<Windows.Storage.IStorageItem>",
           0x46u,
           a2);
}
