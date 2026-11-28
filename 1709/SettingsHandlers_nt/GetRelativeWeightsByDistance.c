/*
 * XREFs of GetRelativeWeightsByDistance @ 0x1802378A0
 * Callers:
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x180236F8C (-GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall GetRelativeWeightsByDistance(float a1, __int64 a2, __int64 a3, float *a4, _DWORD *a5)
{
  float v5; // xmm1_4
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm1_4
  float v10; // xmm2_4
  _DWORD *result; // rax

  v5 = *(float *)(a3 + 4);
  if ( a1 > v5 )
    *(float *)(a3 + 4) = v5 + 1.0;
  v7 = *(float *)(a2 + 4);
  if ( v7 > a1 )
    *(float *)(a2 + 4) = v7 - 1.0;
  v8 = a1 - *(float *)(a2 + 4);
  v9 = *(float *)(a3 + 4) - a1;
  v10 = v9 + v8;
  result = a5;
  if ( (float)(v9 + v8) == 0.0 )
  {
    *a4 = 1.0;
    *a5 = 0;
  }
  else
  {
    *a4 = v9 / v10;
    *(float *)a5 = v8 / v10;
  }
  return result;
}
