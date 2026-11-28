/*
 * XREFs of sub_180274D60 @ 0x180274D60
 * Callers:
 *     sub_180274C88 @ 0x180274C88 (sub_180274C88.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 */

__int64 __fastcall sub_180274D60(__int64 a1, __int64 a2)
{
  sub_1800E9440(a1);
  *(_QWORD *)a1 = off_180669820;
  sub_1800B7AE8((__int64 *)(a1 + 16), (__int64 *)a2);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  sub_180007414((_QWORD *)(a1 + 24));
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(a2 + 20);
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a2 + 24);
  return a1;
}
