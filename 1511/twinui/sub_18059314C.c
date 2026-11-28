/*
 * XREFs of sub_18059314C @ 0x18059314C
 * Callers:
 *     sub_1805930CC @ 0x1805930CC (sub_1805930CC.c)
 * Callees:
 *     pow @ 0x18015A80A (pow.c)
 */

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall sub_18059314C(double a1)
{
  __int128 v1; // xmm2

  *((double *)&v1 + 1) = *(&a1 + 1);
  *(double *)&v1 = a1 / 255.0;
  if ( a1 / 255.0 > 0.03928 )
  {
    a1 = pow((*(double *)&v1 + 0.055) / 1.055, 2.4);
    return *(__m128 *)&a1;
  }
  else
  {
    *(double *)&v1 = *(double *)&v1 / 12.92;
  }
  return (__m128)v1;
}
