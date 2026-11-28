/*
 * XREFs of sub_180234148 @ 0x180234148
 * Callers:
 *     sub_180102C50 @ 0x180102C50 (sub_180102C50.c)
 *     sub_180233D70 @ 0x180233D70 (sub_180233D70.c)
 *     sub_180234ED4 @ 0x180234ED4 (sub_180234ED4.c)
 *     sub_1803D304C @ 0x1803D304C (sub_1803D304C.c)
 *     sub_1803D42B0 @ 0x1803D42B0 (sub_1803D42B0.c)
 *     sub_1803D4AA4 @ 0x1803D4AA4 (sub_1803D4AA4.c)
 *     sub_1803D4D74 @ 0x1803D4D74 (sub_1803D4D74.c)
 *     sub_1803D5E9C @ 0x1803D5E9C (sub_1803D5E9C.c)
 * Callees:
 *     sub_180235780 @ 0x180235780 (sub_180235780.c)
 */

_QWORD *__fastcall sub_180234148(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx

  *a1 = 0LL;
  a1[1] = 0LL;
  v3 = a2[1];
  v4 = *a2;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  sub_180235780(a1, v4);
  return a1;
}
