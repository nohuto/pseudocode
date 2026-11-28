/*
 * XREFs of sub_18016FE20 @ 0x18016FE20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016FE20(int *a1, double *a2)
{
  __int64 result; // rax

  *a2 = (double)a1[16];
  a2[1] = (double)a1[17];
  a2[2] = (double)(a1[18] - a1[16]);
  result = 0LL;
  a2[3] = (double)(a1[19] - a1[17]);
  return result;
}
