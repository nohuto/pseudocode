/*
 * XREFs of IPsecFwdStateInit @ 0x1C01FB5E4
 * Callers:
 *     IPSecInitAllModules @ 0x1C01FAD44 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateLookasideListSimple @ 0x1C0099200 (WfpCreateLookasideListSimple.c)
 *     WfpHashtableCreate @ 0x1C009DFE8 (WfpHashtableCreate.c)
 *     WfpCreateFastRWLock @ 0x1C009E6FC (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 */

__int64 IPsecFwdStateInit()
{
  __int64 FastRWLock; // rbx
  NTSTATUS v1; // eax
  __int64 v2; // rcx

  FastRWLock = WfpHashtableCreate();
  if ( FastRWLock
    || (gIPsecFwdStateTableInit = 1,
        (FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock)) != 0)
    || (WfpCreateLookasideListSimple(&gIPsecFwdStateLookaside, 0x140uLL, 0x73776649u),
        gEtwResourceFlowLogHandle = 0LL,
        gIPsecFwdStateLookasideInit = 1,
        (v1 = EtwRegister(&MS_BFE_FLOW_Operational, 0LL, 0LL, &gEtwResourceFlowLogHandle)) != 0)
    && (FastRWLock = WfpReportSysErrorAsNtStatus(v2, (int)"EtwRegister", v1)) != 0 )
  {
    WfpReportErrorIPSec(FastRWLock, (int)"IPsecFwdStateInit");
  }
  return FastRWLock;
}
