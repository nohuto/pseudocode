/*
 * XREFs of sub_18034F370 @ 0x18034F370
 * Callers:
 *     sub_18034F550 @ 0x18034F550 (sub_18034F550.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

__int64 __fastcall sub_18034F370(_QWORD *a1)
{
  *a1 = off_1806770A0;
  a1[2] = off_180677098;
  a1[4] = off_1806774A0;
  sub_1801E5028();
  return sub_18034F4B0(a1);
}
