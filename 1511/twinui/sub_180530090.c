/*
 * XREFs of sub_180530090 @ 0x180530090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

tagPOINT *__fastcall sub_180530090(__int64 a1, tagPOINT *a2)
{
  *(_OWORD *)&a2->x = *(_OWORD *)(a1 + 216);
  MapWindowPoints(*(HWND *)(a1 + 128), 0LL, a2, 2u);
  return a2;
}
