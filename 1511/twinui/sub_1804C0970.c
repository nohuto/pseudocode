/*
 * XREFs of sub_1804C0970 @ 0x1804C0970
 * Callers:
 *     sub_1804BFEB8 @ 0x1804BFEB8 (sub_1804BFEB8.c)
 * Callees:
 *     sub_1804C0550 @ 0x1804C0550 (sub_1804C0550.c)
 */

__int64 __fastcall sub_1804C0970(__int64 a1)
{
  sub_1804C0550(a1);
  *(_QWORD *)a1 = &off_180698488;
  *(_QWORD *)(a1 + 8) = off_180698510;
  *(_QWORD *)(a1 + 16) = off_180698530;
  *(_QWORD *)(a1 + 24) = off_180698568;
  *(_QWORD *)(a1 + 32) = off_180698440;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 64), 0, 0);
  *(_BYTE *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_WORD *)(a1 + 168) = 0;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  return a1;
}
