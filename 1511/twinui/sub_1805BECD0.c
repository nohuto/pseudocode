/*
 * XREFs of sub_1805BECD0 @ 0x1805BECD0
 * Callers:
 *     sub_1805BED80 @ 0x1805BED80 (sub_1805BED80.c)
 * Callees:
 *     sub_1805BEE30 @ 0x1805BEE30 (sub_1805BEE30.c)
 *     sub_1805BEE60 @ 0x1805BEE60 (sub_1805BEE60.c)
 */

__int64 __fastcall sub_1805BECD0(__int64 a1, __int64 a2, __int64 a3, float *a4)
{
  unsigned int v5; // edi
  __int64 result; // rax
  float v9; // xmm2_4
  float v10; // xmm0_4
  float v11; // xmm1_4
  float v12; // [rsp+20h] [rbp-18h] BYREF
  float v13; // [rsp+24h] [rbp-14h]
  float v14; // [rsp+40h] [rbp+8h] BYREF
  float v15; // [rsp+44h] [rbp+Ch]

  v14 = 0.0;
  v15 = 0.0;
  v5 = a3;
  result = sub_1805BEE30(a1, a2, a3, &v14);
  if ( (int)result >= 0 )
  {
    v12 = 0.0;
    v13 = 0.0;
    result = sub_1805BEE60(a1, a2, v5, &v12);
    if ( (int)result >= 0 )
    {
      v9 = v15;
      v10 = v12 + v14;
      *a4 = v14;
      v11 = v13 + v9;
      a4[1] = v9;
      a4[2] = v10;
      a4[3] = v11;
    }
  }
  return result;
}
