/*
 * XREFs of WfpAleInitializeEndpoints @ 0x1C00B1098
 * Callers:
 *     WfpAleInitialize @ 0x1C00B08D8 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C00B1C58 (WfpCreatePerProcessorLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C01B091C (PplDestroyLookasideList.c)
 */

__int64 WfpAleInitializeEndpoints()
{
  char v0; // di
  __int64 PerProcessorLookasideList; // rbx
  int v2; // eax
  __int64 v3; // rcx

  v0 = 0;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0,
                                744,
                                1164274753,
                                0,
                                (__int64)&endpointPPLookasideList);
  if ( PerProcessorLookasideList
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0,
                                      80,
                                      1816947777,
                                      0,
                                      (__int64)&endpointLruLookasideList)) != 0
    || ((v2 = NetioInitializeWorkQueue(
                &endpointCleanupWorkQueue,
                WfpAlepEndpointCleanupWorkQueueRoutine,
                0LL,
                TcpipDeviceObject)) != 0
      ? (PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v3, (int)"NetioInitializeWorkQueue", v2))
      : (v0 = 1),
        PerProcessorLookasideList) )
  {
    if ( endpointPPLookasideList )
    {
      PplDestroyLookasideList(endpointPPLookasideList, 0x45656C41u);
      endpointPPLookasideList = 0LL;
    }
    if ( endpointLruLookasideList )
    {
      PplDestroyLookasideList(endpointLruLookasideList, 0x6C4C6C41u);
      endpointLruLookasideList = 0LL;
    }
    if ( v0 )
      NetioShutdownWorkQueue(&endpointCleanupWorkQueue);
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeEndpoints");
  }
  return PerProcessorLookasideList;
}
