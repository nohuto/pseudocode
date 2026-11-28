/*
 * XREFs of sub_1804331A0 @ 0x1804331A0
 * Callers:
 *     sub_180169BB0 @ 0x180169BB0 (sub_180169BB0.c)
 *     sub_180169BC0 @ 0x180169BC0 (sub_180169BC0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804331A0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Provider.CachedFileUpdaterUI", 0x2Cu, a2);
}
