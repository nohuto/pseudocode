/*
 * XREFs of sub_180276784 @ 0x180276784
 * Callers:
 *     sub_180275D24 @ 0x180275D24 (sub_180275D24.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800FEA78 @ 0x1800FEA78 (sub_1800FEA78.c)
 */

__int64 __fastcall sub_180276784(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, int a5)
{
  sub_1800FEA78(a1);
  *(_QWORD *)a1 = off_180669898;
  *(_QWORD *)(a1 + 8) = off_180669870;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = a5;
  *(_QWORD *)(a1 + 40) = *a4;
  sub_180007414((_QWORD *)(a1 + 40));
  *(_QWORD *)(a1 + 48) = a2;
  sub_180007414((_QWORD *)(a1 + 48));
  *(_QWORD *)(a1 + 56) = a3;
  sub_180007414((_QWORD *)(a1 + 56));
  return a1;
}
