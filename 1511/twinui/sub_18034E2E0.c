/*
 * XREFs of sub_18034E2E0 @ 0x18034E2E0
 * Callers:
 *     sub_18034E950 @ 0x18034E950 (sub_18034E950.c)
 *     sub_18034EB70 @ 0x18034EB70 (sub_18034EB70.c)
 *     ?HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ_2 @ 0x18034EC00 (-HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ_2.c)
 *     sub_18034EC20 @ 0x18034EC20 (sub_18034EC20.c)
 *     sub_18034ECE0 @ 0x18034ECE0 (sub_18034ECE0.c)
 *     sub_18034EEBC @ 0x18034EEBC (sub_18034EEBC.c)
 *     sub_1803527BC @ 0x1803527BC (sub_1803527BC.c)
 *     sub_18035285C @ 0x18035285C (sub_18035285C.c)
 *     sub_1803528FC @ 0x1803528FC (sub_1803528FC.c)
 * Callees:
 *     sub_18034E288 @ 0x18034E288 (sub_18034E288.c)
 */

__int64 __fastcall sub_18034E2E0(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_18034E288(a1) )
    return a1;
  return v1;
}
