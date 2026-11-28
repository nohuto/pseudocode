/*
 * XREFs of sub_180008A04 @ 0x180008A04
 * Callers:
 *     sub_1800089D4 @ 0x1800089D4 (sub_1800089D4.c)
 *     sub_180008A34 @ 0x180008A34 (sub_180008A34.c)
 *     sub_180008B44 @ 0x180008B44 (sub_180008B44.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180008A04(__int64 a1)
{
  *(_DWORD *)a1 = 9;
  SetRectEmpty((LPRECT)(a1 + 4));
  return SetRectEmpty((LPRECT)(a1 + 20));
}
