/*
 * XREFs of sub_1801DF130 @ 0x1801DF130
 * Callers:
 *     sub_1802339F4 @ 0x1802339F4 (sub_1802339F4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 */

__int64 __fastcall sub_1801DF130(__int64 a1, __int64 a2)
{
  sub_1800E9440(a1);
  *(_QWORD *)a1 = off_1805EF9F8;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  sub_180007414((_QWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  sub_180007414((_QWORD *)(a1 + 32));
  return a1;
}
