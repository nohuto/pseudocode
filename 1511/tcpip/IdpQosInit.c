/*
 * XREFs of IdpQosInit @ 0x1C020406C
 * Callers:
 *     IdpMainInit @ 0x1C020C674 (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpCreateLookasideListSimple @ 0x1C0093D38 (WfpCreateLookasideListSimple.c)
 *     WfpCreateFastRWLock @ 0x1C0093FF0 (WfpCreateFastRWLock.c)
 *     WfpHashtableCreate @ 0x1C00942F4 (WfpHashtableCreate.c)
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
