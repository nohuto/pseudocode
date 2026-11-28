/*
 * XREFs of ?HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ_0 @ 0x180133304
 * Callers:
 *     sub_180001000 @ 0x180001000 (sub_180001000.c)
 * Callees:
 *     sub_180133320 @ 0x180133320 (sub_180133320.c)
 */

bool __fastcall Concurrency::details::ScheduleGroupSegmentBase::HasUnrealizedChores(
        Concurrency::details::ScheduleGroupSegmentBase *this)
{
  return sub_180133320(this) != 0;
}
