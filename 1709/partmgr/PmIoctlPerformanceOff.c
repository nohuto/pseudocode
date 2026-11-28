/*
 * XREFs of PmIoctlPerformanceOff @ 0x1C0023510
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0003B10 (PmFilterDeviceControl.c)
 * Callees:
 *     PmWmiCounterDisable @ 0x1C001F3C0 (PmWmiCounterDisable.c)
 */

__int64 __fastcall PmIoctlPerformanceOff(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_BYTE *)(v1 + 704) && !PmWmiCounterDisable((PVOID *)(v1 + 720), 0, 0) )
    *(_BYTE *)(v1 + 704) = 0;
  return 0LL;
}
