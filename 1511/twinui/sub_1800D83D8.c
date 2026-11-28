/*
 * XREFs of sub_1800D83D8 @ 0x1800D83D8
 * Callers:
 *     sub_18012A2D0 @ 0x18012A2D0 (sub_18012A2D0.c)
 * Callees:
 *     sub_1800C6724 @ 0x1800C6724 (sub_1800C6724.c)
 *     sub_18012A0CC @ 0x18012A0CC (sub_18012A0CC.c)
 */

__int64 __fastcall sub_1800D83D8(__int64 a1)
{
  sub_18012A0CC();
  *(_QWORD *)a1 = off_180606AD8;
  *(_QWORD *)(a1 + 16) = off_180603ED0;
  *(_QWORD *)(a1 + 24) = off_180607820;
  *(_QWORD *)(a1 + 64) = off_180605508;
  *(_QWORD *)(a1 + 72) = off_1806077E0;
  *(_QWORD *)(a1 + 80) = off_180607800;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_WORD *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 140) = 0;
  *(_DWORD *)(a1 + 144) = 1;
  *(_DWORD *)(a1 + 152) = 0;
  *(_QWORD *)(a1 + 156) = 31LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  sub_1800C6724((_QWORD *)(a1 + 184));
  return a1;
}
