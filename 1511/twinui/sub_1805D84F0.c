/*
 * XREFs of sub_1805D84F0 @ 0x1805D84F0
 * Callers:
 *     sub_180171C30 @ 0x180171C30 (sub_180171C30.c)
 *     sub_180171C40 @ 0x180171C40 (sub_180171C40.c)
 *     sub_180171C50 @ 0x180171C50 (sub_180171C50.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1805D84F0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Streams.IRandomAccessStream", 0x2Bu, a2);
}
