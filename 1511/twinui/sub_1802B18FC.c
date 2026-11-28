/*
 * XREFs of sub_1802B18FC @ 0x1802B18FC
 * Callers:
 *     sub_1802B6094 @ 0x1802B6094 (sub_1802B6094.c)
 *     sub_1802B6588 @ 0x1802B6588 (sub_1802B6588.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_1802B18FC(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  sub_180007414((_QWORD *)a1);
  *(_QWORD *)(a1 + 8) = a3;
  sub_180007414((_QWORD *)(a1 + 8));
  result = a1;
  *(_DWORD *)(a1 + 16) = a4;
  return result;
}
