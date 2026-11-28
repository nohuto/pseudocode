/*
 * XREFs of sub_180133320 @ 0x180133320
 * Callers:
 *     sub_1800C0A70 @ 0x1800C0A70 (sub_1800C0A70.c)
 *     sub_1800C0D8C @ 0x1800C0D8C (sub_1800C0D8C.c)
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 *     ?HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ_0 @ 0x180133304 (-HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ_0.c)
 *     DllGetActivationFactory @ 0x1801E4E60 (DllGetActivationFactory.c)
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 * Callees:
 *     atexit @ 0x18014AC10 (atexit.c)
 */

int *sub_180133320()
{
  if ( (dword_18075F608 & 1) == 0 )
  {
    qword_18075FC18 = (__int64)&qword_18075FC08;
    dword_18075F608 |= 1u;
    *(_QWORD *)&qword_18075FC08 = off_18060EE08;
    atexit(sub_180176B80);
  }
  return &qword_18075FC08;
}
