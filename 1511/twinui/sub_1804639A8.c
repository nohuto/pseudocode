/*
 * XREFs of sub_1804639A8 @ 0x1804639A8
 * Callers:
 *     sub_180462990 @ 0x180462990 (sub_180462990.c)
 * Callees:
 *     sub_180463834 @ 0x180463834 (sub_180463834.c)
 */

__int64 __fastcall sub_1804639A8(__int64 a1)
{
  sub_180463834((_QWORD *)a1);
  *(_DWORD *)(a1 + 48) = 3;
  *(_QWORD *)a1 = off_180691418;
  *(_QWORD *)(a1 + 16) = off_180691578;
  *(_QWORD *)(a1 + 24) = off_1806915A8;
  *(_QWORD *)(a1 + 32) = off_180691520;
  *(_QWORD *)(a1 + 40) = off_180691558;
  *(_QWORD *)(a1 + 320) = off_1806915F8;
  *(_QWORD *)(a1 + 328) = off_180691618;
  return a1;
}
