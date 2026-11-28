/*
 * XREFs of IppDereferenceNsiClientContext @ 0x1C0065638
 * Callers:
 *     IppNotifySitePrefixChange @ 0x1C00281AC (IppNotifySitePrefixChange.c)
 *     IppNotifyNeighborChange @ 0x1C00655A8 (IppNotifyNeighborChange.c)
 *     IppNotifyEchoRequestChange @ 0x1C00814AC (IppNotifyEchoRequestChange.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C00822A0 (IppNotifyEchoRequestChangeWorker.c)
 *     IpDeregisterEchoRequestChangeNotification @ 0x1C0082840 (IpDeregisterEchoRequestChangeNotification.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0087FE0 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C008AB40 (IppNotifyInterfaceChangeAtPassive.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C008E0E0 (IppNotifyRouteChangeAtPassive.c)
 *     IppNotifyRouteChange @ 0x1C008E2EC (IppNotifyRouteChange.c)
 *     IpDeregisterInterfaceChangeNotification @ 0x1C014E900 (IpDeregisterInterfaceChangeNotification.c)
 *     IpDeregisterRouteChangeNotification @ 0x1C0154920 (IpDeregisterRouteChangeNotification.c)
 *     IpDeregisterSitePrefixChangeNotification @ 0x1C0154980 (IpDeregisterSitePrefixChangeNotification.c)
 *     IppNotifySitePrefixChangeAtPassive @ 0x1C0156240 (IppNotifySitePrefixChangeAtPassive.c)
 *     IpDeregisterNeighborChangeNotification @ 0x1C01571C0 (IpDeregisterNeighborChangeNotification.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0157DE0 (IppNotifyNeighborChangeAtPassive.c)
 *     IpDeregisterAddressChangeNotification @ 0x1C0158D10 (IpDeregisterAddressChangeNotification.c)
 *     IpDeregisterMulticastForwardingChangeNotification @ 0x1C01616D0 (IpDeregisterMulticastForwardingChangeNotification.c)
 *     IppNotifyMfeChange @ 0x1C01627C8 (IppNotifyMfeChange.c)
 *     IppNotifyMfeChangeWorker @ 0x1C01629C0 (IppNotifyMfeChangeWorker.c)
 *     IpDeregisterPhysicalInterfaceChangeNotification @ 0x1C0167150 (IpDeregisterPhysicalInterfaceChangeNotification.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C01677D0 (IppPhysicalInterfaceRequestNotification.c)
 *     IppPhysicalInterfaceRequestNotificationWorker @ 0x1C01678F0 (IppPhysicalInterfaceRequestNotificationWorker.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C017356C (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6DeregisterPotentialRouterChangeNotification @ 0x1C01DEFA0 (Ipv6DeregisterPotentialRouterChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChangeAtPassive @ 0x1C01E7B80 (Ipv6NotifyPotentialRouterChangeAtPassive.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 20352), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 20344) + 16LL));
}
