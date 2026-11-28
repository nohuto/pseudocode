/*
 * XREFs of sub_18058DBD0 @ 0x18058DBD0
 * Callers:
 *     sub_18058E05C @ 0x18058E05C (sub_18058E05C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18058E4C8 @ 0x18058E4C8 (sub_18058E4C8.c)
 */

__int64 __fastcall sub_18058DBD0(_QWORD *a1, __int64 a2)
{
  unsigned __int64 i; // rbx
  __int64 v5; // rdx
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v7 = *(_QWORD *)(*a1 + 8 * i);
    sub_180007414(&v7);
    result = sub_18058E4C8(a2, v5, &v7);
  }
  return result;
}
