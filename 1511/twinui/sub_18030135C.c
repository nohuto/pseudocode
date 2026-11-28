/*
 * XREFs of sub_18030135C @ 0x18030135C
 * Callers:
 *     sub_180300EB0 @ 0x180300EB0 (sub_180300EB0.c)
 * Callees:
 *     sub_180300448 @ 0x180300448 (sub_180300448.c)
 *     sub_1803013D0 @ 0x1803013D0 (sub_1803013D0.c)
 */

__int64 __fastcall sub_18030135C(__int64 a1, FILETIME *a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // r8
  FILETIME *v7; // rdx
  _QWORD *v8; // rbx
  __int64 v9; // xmm1_8
  unsigned __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v11; // [rsp+58h] [rbp+20h] BYREF

  result = sub_1803013D0(a1, &v11);
  if ( (int)result >= 0 )
  {
    v7 = a2;
    v8 = v11;
    result = sub_180300448(v11, v7, v6, v10);
    if ( (int)result >= 0 )
    {
      result = 2147650721LL;
      if ( v10[0] < v8[1] )
      {
        v9 = *(_QWORD *)(*v8 + 24 * v10[0] + 16);
        result = 0LL;
        *(_OWORD *)a3 = *(_OWORD *)(*v8 + 24 * v10[0]);
        *(_QWORD *)(a3 + 16) = v9;
      }
    }
  }
  return result;
}
