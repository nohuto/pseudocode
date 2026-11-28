/*
 * XREFs of IPSecInitializeNsConnectionModule @ 0x1C021130C
 * Callers:
 *     IPSecInitAllModules @ 0x1C0210C50 (IPSecInitAllModules.c)
 * Callees:
 *     WfpCreateLookasideListSimple @ 0x1C00995A4 (WfpCreateLookasideListSimple.c)
 *     WfpCreateFastRWLock @ 0x1C009C0BC (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecCreateHashTable @ 0x1C02114A8 (IPSecCreateHashTable.c)
 */

__int64 __fastcall IPSecInitializeNsConnectionModule(_DWORD *a1)
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpCreateFastRWLock(&gNsConnDbLock);
  if ( FastRWLock
    || (WfpCreateLookasideListSimple(&gIPSecConnentryLookaside, 0x98uLL, 0x65736349u),
        *a1 = 1,
        word_1C01E52B0 = -2,
        (FastRWLock = IPSecCreateHashTable(
                        0LL,
                        IPSecNsConnWireInfoHashCalculationCallback,
                        IPSecNsConnWireInfoLookupComparisonCallback,
                        &IPSecNsConnectionWireInfoHashTable)) != 0)
    || (FastRWLock = IPSecCreateHashTable(
                       1LL,
                       IPSecNsConnHostInfoHashCalculationCallback,
                       IPSecNsConnHostInfoLookupComparisonCallback,
                       &IPSecNsConnectionHostInfoHashTable)) != 0 )
  {
    WfpReportErrorIPSec(FastRWLock, "IPSecInitializeNsConnectionModule");
  }
  return FastRWLock;
}
