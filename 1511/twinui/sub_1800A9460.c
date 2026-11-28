/*
 * XREFs of sub_1800A9460 @ 0x1800A9460
 * Callers:
 *     sub_18000D5C8 @ 0x18000D5C8 (sub_18000D5C8.c)
 *     sub_1800AB740 @ 0x1800AB740 (sub_1800AB740.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800A9460(__int64 a1, __int64 a2, __int64 a3)
{
  float v3; // xmm1_4
  __int64 result; // rax

  v3 = *(float *)(a2 + 12) + *(float *)(a2 + 4);
  if ( (float)(*(float *)(a3 + 12) + *(float *)(a3 + 4)) > v3 )
    *(float *)(a3 + 4) = v3 - *(float *)(a3 + 12);
  result = 0LL;
  *(_OWORD *)(a1 + 696) = *(_OWORD *)a3;
  return result;
}
