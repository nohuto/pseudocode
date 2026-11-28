/*
 * XREFs of sub_1801441F8 @ 0x1801441F8
 * Callers:
 *     sub_1800605A0 @ 0x1800605A0 (sub_1800605A0.c)
 *     sub_180533BB8 @ 0x180533BB8 (sub_180533BB8.c)
 *     sub_18053403C @ 0x18053403C (sub_18053403C.c)
 * Callees:
 *     <none>
 */

LPPOINT __fastcall sub_1801441F8(LPPOINT lpPoints, HWND a2, LONG *a3)
{
  LONG v4; // eax

  v4 = *a3;
  lpPoints->y = a3[1];
  lpPoints->x = v4;
  MapWindowPoints(0LL, a2, lpPoints, 1u);
  return lpPoints;
}
