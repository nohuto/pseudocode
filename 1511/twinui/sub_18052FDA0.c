/*
 * XREFs of sub_18052FDA0 @ 0x18052FDA0
 * Callers:
 *     sub_180532B38 @ 0x180532B38 (sub_180532B38.c)
 *     sub_180532BB8 @ 0x180532BB8 (sub_180532BB8.c)
 *     sub_180532C38 @ 0x180532C38 (sub_180532C38.c)
 *     sub_180532E70 @ 0x180532E70 (sub_180532E70.c)
 *     sub_18053342C @ 0x18053342C (sub_18053342C.c)
 *     sub_1805334C0 @ 0x1805334C0 (sub_1805334C0.c)
 *     sub_1805A58E0 @ 0x1805A58E0 (sub_1805A58E0.c)
 * Callees:
 *     <none>
 */

LPPOINT __fastcall sub_18052FDA0(LPPOINT lpPoints, HWND hWndFrom, LONG *a3)
{
  LONG v3; // eax

  v3 = *a3;
  lpPoints->y = a3[1];
  lpPoints->x = v3;
  MapWindowPoints(hWndFrom, 0LL, lpPoints, 1u);
  return lpPoints;
}
