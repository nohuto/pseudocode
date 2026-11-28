/*
 * XREFs of sub_180511ED4 @ 0x180511ED4
 * Callers:
 *     sub_180511F00 @ 0x180511F00 (sub_180511F00.c)
 *     sub_180511FD0 @ 0x180511FD0 (sub_180511FD0.c)
 *     sub_180512E80 @ 0x180512E80 (sub_180512E80.c)
 * Callees:
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 */

void __fastcall sub_180511ED4(_QWORD *a1)
{
  *a1 = off_18069D358;
  sub_18010D270((__int64)a1);
  sub_18010D448((__int64)a1);
}
