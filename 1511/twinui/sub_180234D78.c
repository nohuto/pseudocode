/*
 * XREFs of sub_180234D78 @ 0x180234D78
 * Callers:
 *     sub_180233E74 @ 0x180233E74 (sub_180233E74.c)
 * Callees:
 *     sub_1800CCBB8 @ 0x1800CCBB8 (sub_1800CCBB8.c)
 *     sub_180235728 @ 0x180235728 (sub_180235728.c)
 */

__int64 __fastcall sub_180234D78(__int64 a1)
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
    sub_1800CCBB8((__int64 *)a1, v2);
    return sub_180235728(a1);
  }
  return result;
}
