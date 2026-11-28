/*
 * XREFs of IppDereferenceNsiClientContext @ 0x1C000EDF4
 * Callers:
 *     IppNotifyRouteChangeAtPassive @ 0x1C0002EE0 (IppNotifyRouteChangeAtPassive.c)
 *     IppNotifyRouteChange @ 0x1C0007584 (IppNotifyRouteChange.c)
 *     IppNotifyNeighborChange @ 0x1C000F2AC (IppNotifyNeighborChange.c)
 *     IppInsertNeighbor @ 0x1C0018980 (IppInsertNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C001A7E8 (IppDeleteNeighbor.c)
 *     IppCommitSetAllRouteParameters @ 0x1C006F228 (IppCommitSetAllRouteParameters.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006F650 (Ipv6pHandleRouterAdvertisement.c)
 *     IppNotifySitePrefixChange @ 0x1C00A1100 (IppNotifySitePrefixChange.c)
 *     IpDeregisterInterfaceChangeNotification @ 0x1C0165B80 (IpDeregisterInterfaceChangeNotification.c)
 *     IpDeregisterRouteChangeNotification @ 0x1C0168890 (IpDeregisterRouteChangeNotification.c)
 *     IpDeregisterSitePrefixChangeNotification @ 0x1C01688F0 (IpDeregisterSitePrefixChangeNotification.c)
 *     IppNotifySitePrefixChangeAtPassive @ 0x1C016B580 (IppNotifySitePrefixChangeAtPassive.c)
 *     IpDeregisterNeighborChangeNotification @ 0x1C0171F40 (IpDeregisterNeighborChangeNotification.c)
 *     IpDeregisterAddressChangeNotification @ 0x1C0173C30 (IpDeregisterAddressChangeNotification.c)
 *     IpDeregisterMulticastForwardingChangeNotification @ 0x1C017ECA0 (IpDeregisterMulticastForwardingChangeNotification.c)
 *     IppNotifyMfeChange @ 0x1C017FE6C (IppNotifyMfeChange.c)
 *     IppNotifyMfeChangeWorker @ 0x1C0180060 (IppNotifyMfeChangeWorker.c)
 *     IpDeregisterPhysicalInterfaceChangeNotification @ 0x1C0184B40 (IpDeregisterPhysicalInterfaceChangeNotification.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C018533C (IppPhysicalInterfaceRequestNotification.c)
 *     IppPhysicalInterfaceRequestNotificationWorker @ 0x1C0185460 (IppPhysicalInterfaceRequestNotificationWorker.c)
 *     IpDeregisterEchoRequestChangeNotification @ 0x1C01856B0 (IpDeregisterEchoRequestChangeNotification.c)
 *     IppNotifyEchoRequestChange @ 0x1C0185C28 (IppNotifyEchoRequestChange.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C0185D30 (IppNotifyEchoRequestChangeWorker.c)
 *     Ipv6DeregisterRouterInformationChangeNotification @ 0x1C0197160 (Ipv6DeregisterRouterInformationChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C0197384 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C019851C (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pNotifyRouterInformationChangeWorker @ 0x1C0198670 (Ipv6pNotifyRouterInformationChangeWorker.c)
 *     Ipv6DeregisterPotentialRouterChangeNotification @ 0x1C02178E0 (Ipv6DeregisterPotentialRouterChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChangeAtPassive @ 0x1C02217A0 (Ipv6NotifyPotentialRouterChangeAtPassive.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17448), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 17440) + 16LL));
}
