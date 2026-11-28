/*
 * XREFs of sub_18032E850 @ 0x18032E850
 * Callers:
 *     <none>
 * Callees:
 *     sub_18032E1F4 @ 0x18032E1F4 (sub_18032E1F4.c)
 */

_QWORD *__fastcall sub_18032E850(_QWORD *a1, char a2)
{
  *a1 = &off_180674FB0;
  a1[24] = off_180675118;
  sub_18032E1F4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
