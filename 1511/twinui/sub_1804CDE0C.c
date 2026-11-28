/*
 * XREFs of sub_1804CDE0C @ 0x1804CDE0C
 * Callers:
 *     sub_1804C96F8 @ 0x1804C96F8 (sub_1804C96F8.c)
 *     sub_1804CB730 @ 0x1804CB730 (sub_1804CB730.c)
 *     sub_1804CBD80 @ 0x1804CBD80 (sub_1804CBD80.c)
 *     sub_1804CC440 @ 0x1804CC440 (sub_1804CC440.c)
 *     sub_1804CD260 @ 0x1804CD260 (sub_1804CD260.c)
 *     sub_1804CD378 @ 0x1804CD378 (sub_1804CD378.c)
 *     sub_1804CE40C @ 0x1804CE40C (sub_1804CE40C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804CDE0C(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rcx

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 80);
  if ( *v2 )
    return sub_1800D330C(v2, (__int64)&stru_180620120, a2);
  else
    return 2147942421LL;
}
