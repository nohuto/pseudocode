/*
 * XREFs of sub_1801F152C @ 0x1801F152C
 * Callers:
 *     sub_1801F23D4 @ 0x1801F23D4 (sub_1801F23D4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 */

__int64 __fastcall sub_1801F152C(__int64 a1, __int64 *a2, _QWORD *a3, _QWORD *a4, _BYTE *a5, _BYTE *a6)
{
  __int64 result; // rax

  sub_1800B7AE8((__int64 *)a1, a2);
  *(_QWORD *)(a1 + 8) = *a3;
  sub_180007414((_QWORD *)(a1 + 8));
  *(_QWORD *)(a1 + 16) = *a4;
  sub_180007414((_QWORD *)(a1 + 16));
  *(_BYTE *)(a1 + 24) = *a5;
  result = a1;
  *(_BYTE *)(a1 + 25) = *a6;
  return result;
}
