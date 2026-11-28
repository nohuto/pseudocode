/*
 * XREFs of sub_180088220 @ 0x180088220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__m128 __fastcall sub_180088220(__int64 a1)
{
  __int128 v1; // xmm1
  __int128 v2; // xmm2

  v1 = COERCE_UNSIGNED_INT64((double)*(int *)(a1 + 64));
  v2 = COERCE_UNSIGNED_INT64((double)*(int *)(a1 + 56));
  *(double *)&v1 = *(double *)&v1 / (double)*(int *)(a1 + 68) * *(double *)(a1 + 48);
  *(double *)&v2 = *(double *)&v2 / (double)*(int *)(a1 + 60);
  if ( *(double *)&v2 <= *(double *)&v1 )
    return (__m128)v2;
  return (__m128)v1;
}
