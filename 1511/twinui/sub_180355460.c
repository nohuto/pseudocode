/*
 * XREFs of sub_180355460 @ 0x180355460
 * Callers:
 *     sub_180354798 @ 0x180354798 (sub_180354798.c)
 *     sub_1803557CC @ 0x1803557CC (sub_1803557CC.c)
 *     sub_18035EA04 @ 0x18035EA04 (sub_18035EA04.c)
 *     sub_1803BF9D8 @ 0x1803BF9D8 (sub_1803BF9D8.c)
 *     sub_1804D7CCC @ 0x1804D7CCC (sub_1804D7CCC.c)
 *     sub_1804DF500 @ 0x1804DF500 (sub_1804DF500.c)
 *     sub_18056AB80 @ 0x18056AB80 (sub_18056AB80.c)
 *     sub_18056BA00 @ 0x18056BA00 (sub_18056BA00.c)
 *     sub_18057E554 @ 0x18057E554 (sub_18057E554.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180355460(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 192) == -2147024875 )
    *(_DWORD *)(a1 + 192) = CSafeElementProxy::CreateInstance(
                              (struct DirectUI::Element *)a1,
                              (struct CSafeElementProxy **)(a1 + 200));
  return *(unsigned int *)(a1 + 192);
}
