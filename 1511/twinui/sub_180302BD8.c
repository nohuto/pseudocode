/*
 * XREFs of sub_180302BD8 @ 0x180302BD8
 * Callers:
 *     sub_18030331C @ 0x18030331C (sub_18030331C.c)
 *     sub_180303708 @ 0x180303708 (sub_180303708.c)
 *     sub_180303B68 @ 0x180303B68 (sub_180303B68.c)
 *     sub_180303DE8 @ 0x180303DE8 (sub_180303DE8.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_18004C518 @ 0x18004C518 (sub_18004C518.c)
 */

__int64 *__fastcall sub_180302BD8(_QWORD *a1, __int64 a2, __int64 *a3)
{
  __int64 *result; // rax
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rbx

  result = (__int64 *)(*a1 + 80 * a2);
  if ( result )
  {
    v5 = (__int64)(result + 1);
    *result = 0LL;
    v6 = (__int64)(result + 4);
    result[1] = 0LL;
    v7 = (__int64)(result + 7);
    result[2] = 0LL;
    result[3] = 0LL;
    result[4] = 0LL;
    result[5] = 0LL;
    result[6] = 0LL;
    result[7] = 0LL;
    result[8] = 0LL;
    result[9] = 0LL;
    sub_180006C98(result, a3);
    sub_18004C518(v5, a3 + 1);
    sub_18004C518(v6, a3 + 4);
    return (__int64 *)sub_18004C518(v7, a3 + 7);
  }
  return result;
}
