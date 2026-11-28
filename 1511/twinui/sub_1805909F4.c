/*
 * XREFs of sub_1805909F4 @ 0x1805909F4
 * Callers:
 *     sub_180208760 @ 0x180208760 (sub_180208760.c)
 *     sub_1804ACDE4 @ 0x1804ACDE4 (sub_1804ACDE4.c)
 *     sub_180576878 @ 0x180576878 (sub_180576878.c)
 * Callees:
 *     sub_18059095C @ 0x18059095C (sub_18059095C.c)
 */

__int64 __fastcall sub_1805909F4(__int64 a1)
{
  sub_18059095C(a1);
  *(_QWORD *)a1 = off_1806A0BD0;
  *(_QWORD *)(a1 + 32) = off_1806A0C28;
  *(_QWORD *)(a1 + 40) = off_1806A0C00;
  *(_QWORD *)(a1 + 48) = off_1806A0B00;
  *(_QWORD *)(a1 + 56) = off_1806A0B48;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  return a1;
}
