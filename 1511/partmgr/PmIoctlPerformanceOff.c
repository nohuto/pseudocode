/*
 * XREFs of PmIoctlPerformanceOff @ 0x1C001A0E8
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002690 (PmFilterDeviceControl.c)
 * Callees:
 *     PmWmiCounterDisable @ 0x1C0014F90 (PmWmiCounterDisable.c)
 */

__int64 __fastcall PmIoctlPerformanceOff(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_BYTE *)(v1 + 392) && !PmWmiCounterDisable((PVOID *)(v1 + 408), 0, 0) )
    *(_BYTE *)(v1 + 392) = 0;
  return 0LL;
}
