/*
 * XREFs of sub_1804AB0A8 @ 0x1804AB0A8
 * Callers:
 *     sub_1804AB004 @ 0x1804AB004 (sub_1804AB004.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 */

__int64 __fastcall sub_1804AB0A8(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = off_180696610;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a2;
  sub_1800B7AE8((__int64 *)(a1 + 16), (__int64 *)(a2 + 8));
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 16);
  sub_180007414((_QWORD *)(a1 + 24));
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 32);
  return a1;
}
