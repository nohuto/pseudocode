/*
 * XREFs of sub_1805BED80 @ 0x1805BED80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805BECD0 @ 0x1805BECD0 (sub_1805BECD0.c)
 */

__int64 __fastcall sub_1805BED80(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  __int64 result; // rax
  float v7; // xmm2_4
  float v8[6]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v8 = 0LL;
  result = sub_1805BECD0(a1, a2, a3, v8);
  if ( (int)result >= 0 )
  {
    result = 0LL;
    v7 = (float)(int)HIDWORD(*(_QWORD *)(a1 + 188)) * 0.93000001;
    v8[3] = (float)((float)(int)HIDWORD(*(_QWORD *)(a1 + 92)) * 0.93000001) + v8[1];
    if ( *(_DWORD *)(a1 + 16) )
      v8[0] = v8[2] - v7;
    else
      v8[2] = v7 + v8[0];
    *a4 = *(_OWORD *)v8;
  }
  return result;
}
