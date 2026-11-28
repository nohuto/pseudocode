/*
 * XREFs of sub_18022A808 @ 0x18022A808
 * Callers:
 *     ?dtor$0@?0??AllocateSegment@FairScheduleGroup@details@Concurrency@@MEAAPEAVScheduleGroupSegmentBase@23@PEAVSchedulingRing@23@PEAVlocation@3@@Z@4HA_2 @ 0x1801746AC (-dtor$0@-0--AllocateSegment@FairScheduleGroup@details@Concurrency@@MEAAPEAVSchedule_ea_1801746AC.c)
 *     sub_1801746B8 @ 0x1801746B8 (sub_1801746B8.c)
 *     sub_18022AA5B @ 0x18022AA5B (sub_18022AA5B.c)
 * Callees:
 *     sub_18022C458 @ 0x18022C458 (sub_18022C458.c)
 */

void __fastcall sub_18022A808(void **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  sub_18022C458(a1, &v2, *(_QWORD *)*a1, *a1);
  operator delete(*a1);
}
