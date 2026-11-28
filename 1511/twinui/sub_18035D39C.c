/*
 * XREFs of sub_18035D39C @ 0x18035D39C
 * Callers:
 *     sub_18035CEA8 @ 0x18035CEA8 (sub_18035CEA8.c)
 *     sub_18035CFC0 @ 0x18035CFC0 (sub_18035CFC0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_18035D39C(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  _QWORD *v6; // rcx

  *a1 = off_1806780A0;
  v6 = a1 + 1;
  *v6 = *a2;
  sub_180007414(v6);
  a1[2] = a3;
  a1[3] = a4;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 32));
  return a1;
}
