/*
 * XREFs of sub_18034F32C @ 0x18034F32C
 * Callers:
 *     sub_18034F6D0 @ 0x18034F6D0 (sub_18034F6D0.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

__int64 __fastcall sub_18034F32C(_QWORD *a1)
{
  *a1 = off_180677100;
  a1[2] = &off_180677110;
  a1[4] = off_18067EE80;
  sub_1801E5028();
  return sub_18034F45C(a1);
}
