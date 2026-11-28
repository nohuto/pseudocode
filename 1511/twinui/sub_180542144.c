/*
 * XREFs of sub_180542144 @ 0x180542144
 * Callers:
 *     sub_180544298 @ 0x180544298 (sub_180544298.c)
 *     sub_180544458 @ 0x180544458 (sub_180544458.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_180542144(_QWORD *a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *v5; // rcx

  *a1 = a2;
  v5 = a1 + 1;
  *v5 = *a3;
  sub_180007414(v5);
  a1[2] = *a4;
  return a1;
}
