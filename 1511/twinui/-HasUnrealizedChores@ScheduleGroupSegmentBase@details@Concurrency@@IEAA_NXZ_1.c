/*
 * XREFs of ?HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ_1 @ 0x180333BD0
 * Callers:
 *     sub_18032DB28 @ 0x18032DB28 (sub_18032DB28.c)
 *     sub_18032DBA8 @ 0x18032DBA8 (sub_18032DBA8.c)
 * Callees:
 *     sub_180333B2C @ 0x180333B2C (sub_180333B2C.c)
 */

bool __fastcall Concurrency::details::ScheduleGroupSegmentBase::HasUnrealizedChores(
        Concurrency::details::ScheduleGroupSegmentBase *this)
{
  return sub_180333B2C((__int64)this) != 0;
}
