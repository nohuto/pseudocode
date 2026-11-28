/*
 * XREFs of sub_18034E48C @ 0x18034E48C
 * Callers:
 *     sub_18034E640 @ 0x18034E640 (sub_18034E640.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

__int64 __fastcall sub_18034E48C(_QWORD *a1)
{
  *a1 = off_180676F78;
  a1[2] = off_180676F58;
  a1[4] = off_180676F88;
  sub_1801E5028();
  return sub_18034E524(a1);
}
