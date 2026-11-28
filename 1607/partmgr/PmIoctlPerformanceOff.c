/*
 * XREFs of PmIoctlPerformanceOff @ 0x1C001BFC8
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002100 (PmFilterDeviceControl.c)
 * Callees:
 *     PmWmiCounterDisable @ 0x1C0019960 (PmWmiCounterDisable.c)
 */

__int64 __fastcall PmIoctlPerformanceOff(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_BYTE *)(v1 + 440) && !PmWmiCounterDisable((PVOID *)(v1 + 456), 0, 0) )
    *(_BYTE *)(v1 + 440) = 0;
  return 0LL;
}
