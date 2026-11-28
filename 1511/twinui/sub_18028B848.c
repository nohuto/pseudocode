/*
 * XREFs of sub_18028B848 @ 0x18028B848
 * Callers:
 *     sub_18028A4B8 @ 0x18028A4B8 (sub_18028A4B8.c)
 *     sub_18028A780 @ 0x18028A780 (sub_18028A780.c)
 * Callees:
 *     sub_18028B97C @ 0x18028B97C (sub_18028B97C.c)
 *     sub_18028BE2C @ 0x18028BE2C (sub_18028BE2C.c)
 */

__int64 __fastcall sub_18028B848(__int64 a1)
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
    return sub_18028BE2C(a1);
  }
  return result;
}
