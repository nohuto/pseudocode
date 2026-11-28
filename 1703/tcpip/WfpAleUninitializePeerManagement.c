/*
 * XREFs of WfpAleUninitializePeerManagement @ 0x1C0146514
 * Callers:
 *     WfpAleInitialize @ 0x1C009DEBC (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C014173C (WfpAleUninitialize.c)
 * Callees:
 *     WfpAleUninitializePeerTable @ 0x1C014ED18 (WfpAleUninitializePeerTable.c)
 *     PplDestroyLookasideList @ 0x1C019EC10 (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializePeerManagement()
{
  PplDestroyLookasideList(socketQueuePPLookasideList, 0x55506C41u);
  PplDestroyLookasideList(socketPolicyPPLookasideList, 0x50536C41u);
  WfpAleUninitializePeerTable();
  return NetioShutdownWorkQueue(&policyUpdateWorkQueue);
}
