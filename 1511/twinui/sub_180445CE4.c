/*
 * XREFs of sub_180445CE4 @ 0x180445CE4
 * Callers:
 *     sub_1804456C0 @ 0x1804456C0 (sub_1804456C0.c)
 *     sub_180445913 @ 0x180445913 (sub_180445913.c)
 *     sub_180445949 @ 0x180445949 (sub_180445949.c)
 *     sub_180445955 @ 0x180445955 (sub_180445955.c)
 *     sub_180445BF4 @ 0x180445BF4 (sub_180445BF4.c)
 *     ?dtor$0@?0???1SchedulerProxy@details@Concurrency@@IEAA@XZ@4HA_24 @ 0x180445CA5 (-dtor$0@-0---1SchedulerProxy@details@Concurrency@@IEAA@XZ@4HA_24.c)
 * Callees:
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 */

void __fastcall sub_180445CE4(_QWORD *a1)
{
  *a1 = off_18068E230;
  sub_18010D270((__int64)a1);
  sub_18010D448((__int64)a1);
}
