/*
 * XREFs of PmIoctlPerformanceOff @ 0x1C002182C
 * Callers:
 *     PmFilterDeviceControl @ 0x1C00023A0 (PmFilterDeviceControl.c)
 * Callees:
 *     PmWmiCounterDisable @ 0x1C001C760 (PmWmiCounterDisable.c)
 */

__int64 __fastcall PmIoctlPerformanceOff(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_BYTE *)(v1 + 680) && !PmWmiCounterDisable((PVOID *)(v1 + 696), 0, 0) )
    *(_BYTE *)(v1 + 680) = 0;
  return 0LL;
}
