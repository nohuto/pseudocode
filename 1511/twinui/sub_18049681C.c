/*
 * XREFs of sub_18049681C @ 0x18049681C
 * Callers:
 *     sub_180496664 @ 0x180496664 (sub_180496664.c)
 *     ?dtor$0@?0???1SchedulerProxy@details@Concurrency@@IEAA@XZ@4HA_32 @ 0x1804966B7 (-dtor$0@-0---1SchedulerProxy@details@Concurrency@@IEAA@XZ@4HA_32.c)
 *     sub_180497FA0 @ 0x180497FA0 (sub_180497FA0.c)
 *     sub_1804983DA @ 0x1804983DA (sub_1804983DA.c)
 * Callees:
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 */

void __fastcall sub_18049681C(_QWORD *a1)
{
  *a1 = off_1806955E0;
  sub_18010D270((__int64)a1);
  sub_18010D448((__int64)a1);
}
