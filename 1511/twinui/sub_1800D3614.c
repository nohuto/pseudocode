/*
 * XREFs of sub_1800D3614 @ 0x1800D3614
 * Callers:
 *     sub_18013E12C @ 0x18013E12C (sub_18013E12C.c)
 * Callees:
 *     sub_1800D1294 @ 0x1800D1294 (sub_1800D1294.c)
 */

__int64 __fastcall sub_1800D3614(__int64 a1)
{
  sub_1800D1294(a1);
  *(_QWORD *)a1 = off_1805F42F8;
  *(_QWORD *)(a1 + 16) = off_1805F4320;
  *(_QWORD *)(a1 + 24) = off_1805F4270;
  *(_QWORD *)(a1 + 64) = off_1805F4388;
  *(_QWORD *)(a1 + 72) = off_1805F43B0;
  *(_QWORD *)(a1 + 80) = off_1805F43D8;
  *(_QWORD *)(a1 + 88) = off_1805F4410;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_DWORD *)(a1 + 128) = 0;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_DWORD *)(a1 + 152) = 0;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_DWORD *)(a1 + 168) = 0;
  SetRectEmpty((LPRECT)(a1 + 172));
  return a1;
}
