/*
 * XREFs of IPSecShutdownPacketProcessingModule @ 0x1C0187370
 * Callers:
 *     IPSecInitializePacketProcessingModule @ 0x1C00AC7B4 (IPSecInitializePacketProcessingModule.c)
 *     IPSecUnInitAllModules @ 0x1C022853C (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 */

void IPSecShutdownPacketProcessingModule()
{
  if ( gIPSecRecvBatchingCtxLookasideInit )
  {
    ExDeleteNPagedLookasideList(&Lookaside);
    gIPSecRecvBatchingCtxLookasideInit = 0;
  }
  if ( gPacketBatchingQueuesListInit )
  {
    WfpPoolFree((void **)&gPacketBatchingQueuesList);
    gPacketBatchingQueuesList = 0LL;
    gPacketBatchingQueuesListInit = 0;
  }
}
