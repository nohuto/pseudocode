/*
 * XREFs of sub_180016D04 @ 0x180016D04
 * Callers:
 *     sub_180017760 @ 0x180017760 (sub_180017760.c)
 *     sub_180505AFC @ 0x180505AFC (sub_180505AFC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180016CD8 @ 0x180016CD8 (sub_180016CD8.c)
 */

char __fastcall sub_180016D04(__int64 a1, __int64 a2)
{
  char result; // al

  result = sub_180016CD8(a1, a2);
  if ( result )
    return sub_180008184((__int64 *)(a1 + 216));
  return result;
}
