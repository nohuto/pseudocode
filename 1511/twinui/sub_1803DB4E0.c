/*
 * XREFs of sub_1803DB4E0 @ 0x1803DB4E0
 * Callers:
 *     sub_1803D4470 @ 0x1803D4470 (sub_1803D4470.c)
 * Callees:
 *     sub_180102358 @ 0x180102358 (sub_180102358.c)
 *     sub_1803DD328 @ 0x1803DD328 (sub_1803DD328.c)
 */

__int64 __fastcall sub_1803DB4E0(__int64 a1)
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
    sub_180102358((__int64 *)a1, v2);
    return sub_1803DD328(a1);
  }
  return result;
}
