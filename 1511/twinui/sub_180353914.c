/*
 * XREFs of sub_180353914 @ 0x180353914
 * Callers:
 *     sub_180352F74 @ 0x180352F74 (sub_180352F74.c)
 *     sub_1803531A8 @ 0x1803531A8 (sub_1803531A8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_180353914(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  _QWORD *v6; // rcx

  *a1 = off_180677930;
  v6 = a1 + 1;
  *v6 = *a2;
  sub_180007414(v6);
  a1[2] = a3;
  a1[3] = a4;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 32));
  return a1;
}
