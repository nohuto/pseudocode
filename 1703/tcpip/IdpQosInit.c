/*
 * XREFs of IdpQosInit @ 0x1C022A16C
 * Callers:
 *     IdpMainInit @ 0x1C02320DC (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpCreateLookasideListSimple @ 0x1C00995A4 (WfpCreateLookasideListSimple.c)
 *     WfpCreateFastRWLock @ 0x1C009C0BC (WfpCreateFastRWLock.c)
 *     WfpHashtableCreate @ 0x1C009C144 (WfpHashtableCreate.c)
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
