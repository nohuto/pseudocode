/*
 * XREFs of IdpQosInit @ 0x1C023E16C
 * Callers:
 *     IdpMainInit @ 0x1C0246DD8 (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpCreateLookasideListSimple @ 0x1C00ADBF0 (WfpCreateLookasideListSimple.c)
 *     WfpCreateFastRWLock @ 0x1C00B05D8 (WfpCreateFastRWLock.c)
 *     WfpHashtableCreate @ 0x1C00B0620 (WfpHashtableCreate.c)
 */

__int64 IdpQosInit()
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpHashtableCreate();
  if ( FastRWLock
    || (gIdpQosFlowTableInit = 1, (FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock)) != 0) )
  {
    WfpReportError(FastRWLock, (int)"IdpQosInit");
  }
  else
  {
    WfpCreateLookasideListSimple(&gIdpQosFlowLookaside, 0x108uLL, 0x66716449u);
    gIdpQosFlowLookasideInit = 1;
    WfpCreateLookasideListSimple(&gIdpQosPacerCreateLookaside, 0x68uLL, 0x63706449u);
    gIdpQosPacerCreateLookasideInit = 1;
  }
  return FastRWLock;
}
