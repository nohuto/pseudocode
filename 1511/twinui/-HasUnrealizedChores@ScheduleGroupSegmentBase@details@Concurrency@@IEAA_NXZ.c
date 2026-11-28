/*
 * XREFs of ?HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ @ 0x180132D28
 * Callers:
 *     sub_180001020 @ 0x180001020 (sub_180001020.c)
 * Callees:
 *     sub_180132D44 @ 0x180132D44 (sub_180132D44.c)
 */

bool __fastcall Concurrency::details::ScheduleGroupSegmentBase::HasUnrealizedChores(
        Concurrency::details::ScheduleGroupSegmentBase *this)
{
  return sub_180132D44(this) != 0;
}
