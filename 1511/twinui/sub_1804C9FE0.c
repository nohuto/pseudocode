/*
 * XREFs of sub_1804C9FE0 @ 0x1804C9FE0
 * Callers:
 *     sub_18016D920 @ 0x18016D920 (sub_18016D920.c)
 *     sub_18016D930 @ 0x18016D930 (sub_18016D930.c)
 *     sub_18016D940 @ 0x18016D940 (sub_18016D940.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804C9FE0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Media.PlayTo.Internal.PlayToTarget", 0x2Au, a2);
}
