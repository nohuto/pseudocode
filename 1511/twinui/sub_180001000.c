/*
 * XREFs of sub_180001000 @ 0x180001000
 * Callers:
 *     <none>
 * Callees:
 *     ?HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ_0 @ 0x180133304 (-HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ_0.c)
 */

bool __fastcall sub_180001000(Concurrency::details::ScheduleGroupSegmentBase *a1)
{
  bool result; // al

  result = Concurrency::details::ScheduleGroupSegmentBase::HasUnrealizedChores(a1);
  byte_1807607F0 = result;
  return result;
}
