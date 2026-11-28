/*
 * XREFs of WfpAleInitializePeerManagement @ 0x1C009C5D8
 * Callers:
 *     WfpAleInitialize @ 0x1C009DEBC (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpAleInitializePeerTable @ 0x1C009CEA8 (WfpAleInitializePeerTable.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C009D13C (WfpCreatePerProcessorLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C019EC10 (PplDestroyLookasideList.c)
 */

__int64 WfpAleInitializePeerManagement()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 PerProcessorLookasideList; // rbx
  __int64 v3; // rax

  v0 = NetioInitializeWorkQueue(&policyUpdateWorkQueue, WfpAlepPolicyUpdateWorkQueueRoutine, 0LL, TcpipDeviceObject);
  if ( v0 )
  {
    v3 = WfpReportSysErrorAsNtStatus(v1, (int)"WfpAleInitializeSecurityTracking", v0);
LABEL_5:
    PerProcessorLookasideList = v3;
    if ( !v3 )
      return PerProcessorLookasideList;
    goto LABEL_8;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0,
                                136,
                                1347644481,
                                0,
                                (__int64)&socketPolicyPPLookasideList);
  if ( !PerProcessorLookasideList )
  {
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0,
                                  0,
                                  0,
                                  72,
                                  1431333953,
                                  0,
                                  (__int64)&socketQueuePPLookasideList);
    if ( !PerProcessorLookasideList )
    {
      v3 = WfpAleInitializePeerTable();
      goto LABEL_5;
    }
  }
LABEL_8:
  if ( socketPolicyPPLookasideList )
    PplDestroyLookasideList(socketPolicyPPLookasideList, 0x50536C41u);
  if ( socketQueuePPLookasideList )
    PplDestroyLookasideList(socketQueuePPLookasideList, 0x55506C41u);
  if ( PerProcessorLookasideList )
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializePeerManagement");
  return PerProcessorLookasideList;
}
