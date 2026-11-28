/*
 * XREFs of sub_180452654 @ 0x180452654
 * Callers:
 *     ?dtor$0@?0???1ScheduleGroupSegmentBase@details@Concurrency@@UEAA@XZ@4HA_31 @ 0x180451C3F (-dtor$0@-0---1ScheduleGroupSegmentBase@details@Concurrency@@UEAA@XZ@4HA_31.c)
 *     ?dtor$0@?0???1ScheduleGroupSegmentBase@details@Concurrency@@UEAA@XZ@4HA_41 @ 0x1804718DC (-dtor$0@-0---1ScheduleGroupSegmentBase@details@Concurrency@@UEAA@XZ@4HA_41.c)
 *     sub_180477EE2 @ 0x180477EE2 (sub_180477EE2.c)
 *     sub_18047A3E6 @ 0x18047A3E6 (sub_18047A3E6.c)
 *     sub_18047A8A6 @ 0x18047A8A6 (sub_18047A8A6.c)
 * Callees:
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 */

void __fastcall sub_180452654(int *a1)
{
  if ( *a1 >= 0 )
  {
    sub_18005810C(&stru_18075D910);
    *a1 = -2147024875;
  }
}
