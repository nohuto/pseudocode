/*
 * XREFs of sub_18021726C @ 0x18021726C
 * Callers:
 *     sub_180216F04 @ 0x180216F04 (sub_180216F04.c)
 * Callees:
 *     sub_180217108 @ 0x180217108 (sub_180217108.c)
 */

__int64 __fastcall sub_18021726C(__int64 a1)
{
  __int64 result; // rax

  sub_180217108((_QWORD *)a1);
  *(_QWORD *)(a1 + 184) = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 192));
  *(_QWORD *)a1 = &off_180662350;
  *(_QWORD *)(a1 + 8) = off_180662318;
  *(_QWORD *)(a1 + 16) = off_1806622D8;
  *(_QWORD *)(a1 + 24) = off_180662288;
  *(_QWORD *)(a1 + 32) = off_180662240;
  *(_QWORD *)(a1 + 88) = off_180662208;
  *(_QWORD *)(a1 + 96) = off_1806621D0;
  *(_QWORD *)(a1 + 104) = off_180662198;
  *(_QWORD *)(a1 + 112) = off_180662148;
  *(_QWORD *)(a1 + 152) = off_180662128;
  *(_QWORD *)(a1 + 160) = off_1806620E8;
  *(_QWORD *)(a1 + 184) = off_1806620E0;
  result = a1;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  return result;
}
