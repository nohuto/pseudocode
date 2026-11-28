/*
 * XREFs of sub_180529EA8 @ 0x180529EA8
 * Callers:
 *     sub_1800BFF80 @ 0x1800BFF80 (sub_1800BFF80.c)
 *     sub_180529FF0 @ 0x180529FF0 (sub_180529FF0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_180529EA8(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rcx

  *a1 = *a2;
  v4 = a1 + 1;
  *v4 = a2[1];
  sub_180007414(v4);
  a1[2] = a2[2];
  return a1;
}
