/*
 * XREFs of sub_180132D44 @ 0x180132D44
 * Callers:
 *     DllGetClassObject @ 0x1801240C0 (DllGetClassObject.c)
 *     ?HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ @ 0x180132D28 (-HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ.c)
 * Callees:
 *     atexit @ 0x18014AC10 (atexit.c)
 */

__int64 *sub_180132D44()
{
  if ( (dword_180760740 & 1) == 0 )
  {
    qword_18075FC18 = (__int64)&qword_180760738;
    dword_180760740 |= 1u;
    qword_180760738 = (__int64)off_18060EE68;
    atexit(sub_180176B90);
  }
  return &qword_180760738;
}
