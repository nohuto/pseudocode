/*
 * XREFs of sub_1805C2594 @ 0x1805C2594
 * Callers:
 *     sub_1805BE8D0 @ 0x1805BE8D0 (sub_1805BE8D0.c)
 *     sub_1805BF100 @ 0x1805BF100 (sub_1805BF100.c)
 * Callees:
 *     sub_1805BEE60 @ 0x1805BEE60 (sub_1805BEE60.c)
 */

__int64 __fastcall sub_1805C2594(__int64 a1, int a2, int a3, float *a4)
{
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  result = sub_1805BEE60(a1 + 8, a2, a3, &v7);
  if ( (int)result >= 0 )
  {
    result = 0LL;
    *a4 = (float)((float)(int)HIDWORD(*(_QWORD *)(a1 + 196)) * 0.93000001) - *(float *)&v7;
  }
  return result;
}
