/*
 * XREFs of sub_1800046C4 @ 0x1800046C4
 * Callers:
 *     sub_1800045FC @ 0x1800045FC (sub_1800045FC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 */

__int64 __fastcall sub_1800046C4(__int64 a1, __int64 a2)
{
  sub_1800E9440();
  *(_QWORD *)a1 = off_1805ECFC0;
  *(_DWORD *)(a1 + 16) = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 20) = *(_DWORD *)(a2 + 4);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  sub_180007414();
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  sub_180007414();
  return a1;
}
