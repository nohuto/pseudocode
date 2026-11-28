/*
 * XREFs of sub_1804CF8E4 @ 0x1804CF8E4
 * Callers:
 *     sub_1804CF608 @ 0x1804CF608 (sub_1804CF608.c)
 * Callees:
 *     sub_1804CF848 @ 0x1804CF848 (sub_1804CF848.c)
 */

__int64 __fastcall sub_1804CF8E4(__int64 a1)
{
  sub_1804CF848(a1);
  *(_QWORD *)a1 = off_1806993B8;
  *(_QWORD *)(a1 + 8) = off_1806993E8;
  *(_QWORD *)(a1 + 16) = off_180699408;
  *(_QWORD *)(a1 + 24) = off_180699340;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 56), 0, 0);
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_BYTE *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_BYTE *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_BYTE *)(a1 + 160) = 0;
  return a1;
}
