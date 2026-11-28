/*
 * XREFs of sub_18028B7C8 @ 0x18028B7C8
 * Callers:
 *     sub_18028A354 @ 0x18028A354 (sub_18028A354.c)
 *     sub_18028A628 @ 0x18028A628 (sub_18028A628.c)
 * Callees:
 *     sub_18028B97C @ 0x18028B97C (sub_18028B97C.c)
 *     sub_18028BDD4 @ 0x18028BDD4 (sub_18028BDD4.c)
 */

__int64 __fastcall sub_18028B7C8(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rdx
  float v4; // xmm0_4
  float v5; // xmm1_4

  result = *(_QWORD *)(a1 + 8);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = (float)(int)result;
  if ( result < 0 )
    v4 = v4 + 1.8446744e19;
  v5 = (float)(int)v2;
  if ( v2 < 0 )
    v5 = v5 + 1.8446744e19;
  if ( (float)(v4 / v5) > *(float *)(a1 + 56) )
  {
    if ( (unsigned __int64)v2 >= 0x200 )
    {
      if ( (unsigned __int64)v2 < 0xFFFFFFFFFFFFFFFLL )
        v2 *= 2LL;
    }
    else
    {
      v2 *= 8LL;
    }
    sub_18028B97C(a1, v2);
    return sub_18028BDD4(a1);
  }
  return result;
}
