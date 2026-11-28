/*
 * XREFs of WfpAleInitializeAuthorizationEngine @ 0x1C00B0BD0
 * Callers:
 *     WfpAleInitialize @ 0x1C00B08D8 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C00B1C58 (WfpCreatePerProcessorLookasideList.c)
 */

__int64 WfpAleInitializeAuthorizationEngine()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 PerProcessorLookasideList; // rbx
  const char *v4; // rdx

  v0 = NetioInitializeWorkQueue(&abortConnectionWorkQueue, AleAbortConnectionWorkQueueRoutine, 0LL, TcpipDeviceObject);
  if ( v0 )
  {
    v4 = "WfpAleInitializeSecurityTracking";
    goto LABEL_7;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0,
                                328,
                                1432710209,
                                0,
                                (__int64)&authorizeContextPPLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_8;
  v0 = WfpCreatePerProcessorLookasideList(0, 0, 0, 24, 1768254529, 0, (__int64)&gEdgeIFPPLookasideList);
  if ( v0 )
  {
    v4 = "AleFlowManagementStartup";
LABEL_7:
    PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v1, (int)v4, v0);
    if ( !PerProcessorLookasideList )
      return PerProcessorLookasideList;
LABEL_8:
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeAuthorizationEngine");
  }
  return PerProcessorLookasideList;
}
