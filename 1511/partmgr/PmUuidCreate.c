/*
 * XREFs of PmUuidCreate @ 0x1C001B4B8
 * Callers:
 *     PmIsRedundantPath @ 0x1C001ACBC (PmIsRedundantPath.c)
 *     PmUpdateIdsGpt @ 0x1C001B2A8 (PmUpdateIdsGpt.c)
 *     PmUpdateIdsMbr @ 0x1C001B410 (PmUpdateIdsMbr.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall PmUuidCreate(UUID *a1)
{
  LARGE_INTEGER PerformanceCounter; // rax

  PerformanceCounter.LowPart = ExUuidCreate(a1);
  if ( (PerformanceCounter.LowPart & 0x80000000) != 0 )
  {
    *(LARGE_INTEGER *)&a1->Data1 = KeQueryPerformanceCounter(0LL);
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    *(LARGE_INTEGER *)a1->Data4 = PerformanceCounter;
  }
  return PerformanceCounter.LowPart;
}
