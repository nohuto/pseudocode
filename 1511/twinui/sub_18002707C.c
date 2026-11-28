/*
 * XREFs of sub_18002707C @ 0x18002707C
 * Callers:
 *     sub_1800250D0 @ 0x1800250D0 (sub_1800250D0.c)
 *     sub_180281B1C @ 0x180281B1C (sub_180281B1C.c)
 * Callees:
 *     sub_1800492D4 @ 0x1800492D4 (sub_1800492D4.c)
 */

__int64 __fastcall sub_18002707C(__int64 a1)
{
  sub_1800492D4();
  *(_QWORD *)a1 = off_180603400;
  *(_QWORD *)(a1 + 16) = off_180606F10;
  *(_QWORD *)(a1 + 24) = off_180604418;
  *(_QWORD *)(a1 + 32) = off_180605DC0;
  *(_QWORD *)(a1 + 40) = off_180607CC0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_WORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 68) = 0LL;
  *(_QWORD *)(a1 + 76) = 0LL;
  *(_QWORD *)(a1 + 84) = 0LL;
  *(_QWORD *)(a1 + 92) = 0LL;
  *(_DWORD *)(a1 + 104) = -1;
  *(_WORD *)(a1 + 100) = 0;
  return a1;
}
