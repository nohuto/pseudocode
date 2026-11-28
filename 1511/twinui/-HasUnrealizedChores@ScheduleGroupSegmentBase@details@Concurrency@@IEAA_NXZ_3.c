/*
 * XREFs of ?HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ_3 @ 0x18034FDE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034F080 @ 0x18034F080 (sub_18034F080.c)
 */

bool __fastcall Concurrency::details::ScheduleGroupSegmentBase::HasUnrealizedChores(
        Concurrency::details::ScheduleGroupSegmentBase *this)
{
  return sub_18034F080((__int64)this) != 0;
}
