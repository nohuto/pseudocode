/*
 * XREFs of sub_1803FDD34 @ 0x1803FDD34
 * Callers:
 *     sub_1803FDDBC @ 0x1803FDDBC (sub_1803FDDBC.c)
 *     sub_1803FDE40 @ 0x1803FDE40 (sub_1803FDE40.c)
 *     sub_1803FE960 @ 0x1803FE960 (sub_1803FE960.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_1803FDD34(_QWORD *a1, _QWORD *a2)
{
  *a1 = *a2;
  sub_180007414(a1);
  a1[1] = a2[1];
  sub_180007414(a1 + 1);
  return a1;
}
