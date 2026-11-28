/*
 * XREFs of QueryInterruptTimePrecise @ 0x1800C5F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall QueryInterruptTimePrecise(PULONGLONG lpInterruptTimePrecise)
{
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp+8h] BYREF

  *(LARGE_INTEGER *)lpInterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
}
