/*
 * XREFs of WfpAleInitializePeerManagement @ 0x1C00924DC
 * Callers:
 *     WfpAleInitialize @ 0x1C0091B24 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpAleInitializePeerTable @ 0x1C0092EB0 (WfpAleInitializePeerTable.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C009313C (WfpCreatePerProcessorLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C0185A30 (PplDestroyLookasideList.c)
 */

__int64 WfpAleInitializePeerManagement()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 PerProcessorLookasideList; // rbx
  __int64 v3; // rax
  int v5; // [rsp+28h] [rbp-20h]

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
                                0LL,
                                0LL,
                                0LL,
                                136LL,
                                1347644481,
                                0,
                                &socketPolicyPPLookasideList);
  if ( !PerProcessorLookasideList )
  {
    LOWORD(v5) = 0;
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0LL,
                                  0LL,
                                  0LL,
                                  72LL,
                                  1431333953,
                                  v5,
                                  &socketQueuePPLookasideList);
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
