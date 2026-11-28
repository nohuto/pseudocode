/*
 * XREFs of sub_180104D80 @ 0x180104D80
 * Callers:
 *     sub_18010373C @ 0x18010373C (sub_18010373C.c)
 * Callees:
 *     sub_180105DE4 @ 0x180105DE4 (sub_180105DE4.c)
 */

__int64 __fastcall sub_180104D80(__int64 a1)
{
  sub_180105DE4();
  *(_QWORD *)a1 = off_18060AC30;
  *(_QWORD *)(a1 + 24) = off_18060AC08;
  *(_QWORD *)(a1 + 56) = off_18060ABE8;
  *(_QWORD *)(a1 + 64) = off_18060AB80;
  *(_QWORD *)(a1 + 72) = off_18060AB58;
  *(_QWORD *)(a1 + 80) = off_18060AB18;
  *(_QWORD *)(a1 + 88) = off_18060AAF0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_WORD *)(a1 + 176) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  SetRectEmpty((LPRECT)(a1 + 160));
  return a1;
}
