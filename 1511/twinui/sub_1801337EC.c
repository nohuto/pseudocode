/*
 * XREFs of sub_1801337EC @ 0x1801337EC
 * Callers:
 *     sub_1801335BC @ 0x1801335BC (sub_1801335BC.c)
 * Callees:
 *     sub_180133854 @ 0x180133854 (sub_180133854.c)
 */

__int64 __fastcall sub_1801337EC(__int64 a1)
{
  sub_180133854();
  *(_QWORD *)a1 = off_180614620;
  *(_QWORD *)(a1 + 16) = off_1806145B8;
  *(_QWORD *)(a1 + 24) = off_180614598;
  *(_QWORD *)(a1 + 64) = off_180614578;
  *(_QWORD *)(a1 + 72) = off_180614558;
  *(_QWORD *)(a1 + 80) = off_180614538;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_DWORD *)(a1 + 104) = 0;
  return a1;
}
