/*
 * XREFs of WfpAleUninitializeStatefulFiltering @ 0x1C0150464
 * Callers:
 *     WfpAleInitialize @ 0x1C007E2BC (WfpAleInitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C0195208 (PplDestroyLookasideList.c)
 */

unsigned __int64 WfpAleUninitializeStatefulFiltering()
{
  PplDestroyLookasideList(V4AddressLookasideList, 0x34616C41u);
  PplDestroyLookasideList(V6AddressLookasideList, 0x36616C41u);
  PplDestroyLookasideList(RemoteEndpointLookasideList, 0x44656C41u);
  return WfpAleUninitializeRemoteEndpointPartition();
}
