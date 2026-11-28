/*
 * XREFs of sub_18016FE70 @ 0x18016FE70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016FE70(int *a1, double *a2)
{
  __int64 result; // rax

  *a2 = (double)a1[10];
  a2[1] = (double)a1[11];
  a2[2] = (double)(a1[12] - a1[10]);
  result = 0LL;
  a2[3] = (double)(a1[13] - a1[11]);
  return result;
}
