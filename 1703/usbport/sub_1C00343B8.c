/*
 * XREFs of sub_1C00343B8 @ 0x1C00343B8
 * Callers:
 *     sub_1C000F600 @ 0x1C000F600 (sub_1C000F600.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0021454 @ 0x1C0021454 (sub_1C0021454.c)
 */

__int64 __fastcall sub_1C00343B8(__int64 a1, int *a2)
{
  int *v4; // rbx
  __int64 result; // rax

  sub_1C0014520((ULONG_PTR)a2, a2[4], 0x50456368u);
  v4 = *(int **)(a1 + 64);
  sub_1C0014520((ULONG_PTR)v4, *v4, 0x4F444648u);
  if ( a2[19] == 4 )
  {
    if ( (a2[8] & 2) == 0 )
      sub_1C0021454((__int64)v4, (__int64)a2);
    a2[20] = 5;
    a2[19] = 5;
  }
  result = 3LL;
  a2[24] = 3;
  return result;
}
