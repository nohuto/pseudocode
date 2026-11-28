/*
 * XREFs of sub_180001020 @ 0x180001020
 * Callers:
 *     <none>
 * Callees:
 *     ?HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ @ 0x180132D28 (-HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ.c)
 */

bool __fastcall sub_180001020(Concurrency::details::ScheduleGroupSegmentBase *a1)
{
  bool result; // al

  result = Concurrency::details::ScheduleGroupSegmentBase::HasUnrealizedChores(a1);
  byte_180760744 = result;
  return result;
}
