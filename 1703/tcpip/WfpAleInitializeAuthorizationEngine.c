/*
 * XREFs of WfpAleInitializeAuthorizationEngine @ 0x1C009DE0C
 * Callers:
 *     WfpAleInitialize @ 0x1C009DEBC (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C009D13C (WfpCreatePerProcessorLookasideList.c)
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
                                0LL,
                                0LL,
                                0LL,
                                328LL,
                                1432710209,
                                0,
                                (__int64 *)&authorizeContextPPLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_8;
  v0 = WfpCreatePerProcessorLookasideList(0LL, 0LL, 0LL, 24LL, 1768254529, 0, (__int64 *)&gEdgeIFPPLookasideList);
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
