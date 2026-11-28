/*
 * XREFs of sub_1803343D4 @ 0x1803343D4
 * Callers:
 *     sub_180334638 @ 0x180334638 (sub_180334638.c)
 *     sub_180334B10 @ 0x180334B10 (sub_180334B10.c)
 * Callees:
 *     <none>
 */

float *__fastcall sub_1803343D4(float *a1, float *a2, float *a3)
{
  float v3; // xmm3_4
  float v4; // xmm1_4
  float v5; // xmm2_4
  float v6; // xmm0_4
  float *result; // rax

  v3 = a1[3];
  if ( v3 <= a3[3] )
    v3 = a3[3];
  v4 = a1[2];
  if ( v4 <= a3[2] )
    v4 = a3[2];
  v5 = a1[1];
  if ( a3[1] <= v5 )
    v5 = a3[1];
  v6 = *a1;
  if ( *a3 <= *a1 )
    v6 = *a3;
  *a2 = v6;
  result = a2;
  a2[1] = v5;
  a2[2] = v4;
  a2[3] = v3;
  return result;
}
