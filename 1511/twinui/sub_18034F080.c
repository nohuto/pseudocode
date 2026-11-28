/*
 * XREFs of sub_18034F080 @ 0x18034F080
 * Callers:
 *     sub_18034FB10 @ 0x18034FB10 (sub_18034FB10.c)
 *     ?HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ_3 @ 0x18034FDE0 (-HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ_3.c)
 * Callees:
 *     sub_18034F028 @ 0x18034F028 (sub_18034F028.c)
 */

__int64 __fastcall sub_18034F080(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_18034F028(a1) )
    return a1;
  return v1;
}
