/*
 * XREFs of sub_180325530 @ 0x180325530
 * Callers:
 *     sub_18032867C @ 0x18032867C (sub_18032867C.c)
 *     sub_1805B1BA4 @ 0x1805B1BA4 (sub_1805B1BA4.c)
 * Callees:
 *     <none>
 */

float __fastcall sub_180325530(float *a1, __int64 a2, __int64 a3)
{
  float result; // xmm0_4

  result = *a1;
  if ( *(float *)a2 > *a1 )
    return *(float *)a2;
  if ( result > *(float *)a3 )
    return *(float *)a3;
  return result;
}
