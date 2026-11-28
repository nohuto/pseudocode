/*
 * XREFs of sub_1804DAC3C @ 0x1804DAC3C
 * Callers:
 *     sub_1804DAA24 @ 0x1804DAA24 (sub_1804DAA24.c)
 *     sub_1804DAADC @ 0x1804DAADC (sub_1804DAADC.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

__int64 __fastcall sub_1804DAC3C(__int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18069AB08;
  *(_DWORD *)(a1 + 20) = 4;
  sub_180100CE8();
  return a1;
}
