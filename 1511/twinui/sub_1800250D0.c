/*
 * XREFs of sub_1800250D0 @ 0x1800250D0
 * Callers:
 *     sub_180046860 @ 0x180046860 (sub_180046860.c)
 * Callees:
 *     sub_18002707C @ 0x18002707C (sub_18002707C.c)
 */

__int64 __fastcall sub_1800250D0(__int64 a1)
{
  sub_18002707C();
  *(_DWORD *)(a1 + 112) = -1;
  *(_QWORD *)a1 = off_180603368;
  *(_QWORD *)(a1 + 16) = off_180606F10;
  *(_QWORD *)(a1 + 24) = off_180604418;
  *(_QWORD *)(a1 + 32) = off_180605DC0;
  *(_QWORD *)(a1 + 40) = off_180607CC0;
  return a1;
}
