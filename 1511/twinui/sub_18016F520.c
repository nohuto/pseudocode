/*
 * XREFs of sub_18016F520 @ 0x18016F520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016F520(int *a1, double *a2)
{
  __int64 result; // rax

  *a2 = (double)a1[24];
  a2[1] = (double)a1[25];
  a2[2] = (double)(a1[26] - a1[24]);
  result = 0LL;
  a2[3] = (double)(a1[27] - a1[25]);
  return result;
}
