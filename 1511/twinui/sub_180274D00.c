/*
 * XREFs of sub_180274D00 @ 0x180274D00
 * Callers:
 *     sub_180274EF4 @ 0x180274EF4 (sub_180274EF4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 */

__int64 __fastcall sub_180274D00(__int64 a1, __int64 *a2, _QWORD *a3, _DWORD *a4, _DWORD *a5, _DWORD *a6)
{
  __int64 result; // rax

  sub_1800B7AE8((__int64 *)a1, a2);
  *(_QWORD *)(a1 + 8) = *a3;
  sub_180007414((_QWORD *)(a1 + 8));
  *(_DWORD *)(a1 + 16) = *a4;
  *(_DWORD *)(a1 + 20) = *a5;
  result = a1;
  *(_DWORD *)(a1 + 24) = *a6;
  return result;
}
