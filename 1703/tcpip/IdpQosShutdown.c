/*
 * XREFs of IdpQosShutdown @ 0x1C022B4DC
 * Callers:
 *     IdpMainShutdown @ 0x1C020E42C (IdpMainShutdown.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C015A978 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C015AACC (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C015B098 (WfpDestroyFastRWLock.c)
 *     IdpQosDeleteAllFlows @ 0x1C022B13C (IdpQosDeleteAllFlows.c)
 */

void IdpQosShutdown()
{
  if ( gIdpQosFlowTableInit )
  {
    IdpQosDeleteAllFlows();
    WfpHashtableDestroy(&gIdpQosFlowTable, 0LL);
    gIdpQosFlowTableInit = 0;
  }
  if ( gIdpQosFlowTableLock )
    WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock);
  if ( gIdpQosFlowLookasideInit )
  {
    WfpDestroyNPagedLookasideList(&gIdpQosFlowLookaside);
    gIdpQosFlowLookasideInit = 0;
  }
  if ( gIdpQosPacerCreateLookasideInit )
  {
    WfpDestroyNPagedLookasideList(&gIdpQosPacerCreateLookaside);
    gIdpQosPacerCreateLookasideInit = 0;
  }
}
