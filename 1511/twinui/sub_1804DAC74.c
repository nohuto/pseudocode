/*
 * XREFs of sub_1804DAC74 @ 0x1804DAC74
 * Callers:
 *     sub_1804DACF0 @ 0x1804DACF0 (sub_1804DACF0.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

__int64 __fastcall sub_1804DAC74(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = off_18069AB08;
  result = sub_1801E5028();
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
