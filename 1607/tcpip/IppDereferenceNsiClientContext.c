/*
 * XREFs of IppDereferenceNsiClientContext @ 0x1C001C38C
 * Callers:
 *     IppNotifyNeighborChange @ 0x1C001C2FC (IppNotifyNeighborChange.c)
 *     IppNotifySitePrefixChange @ 0x1C0022F10 (IppNotifySitePrefixChange.c)
 *     IppDeleteNeighbor @ 0x1C002610C (IppDeleteNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C00A3E60 (IppNotifyInterfaceChangeAtPassive.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C00A61A0 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C00B13C0 (IppNotifyRouteChangeAtPassive.c)
 *     IppNotifyRouteChange @ 0x1C00B1560 (IppNotifyRouteChange.c)
 *     IpDeregisterInterfaceChangeNotification @ 0x1C0158820 (IpDeregisterInterfaceChangeNotification.c)
 *     IpDeregisterRouteChangeNotification @ 0x1C015E800 (IpDeregisterRouteChangeNotification.c)
 *     IpDeregisterSitePrefixChangeNotification @ 0x1C015E860 (IpDeregisterSitePrefixChangeNotification.c)
 *     IppNotifySitePrefixChangeAtPassive @ 0x1C0160B20 (IppNotifySitePrefixChangeAtPassive.c)
 *     IpDeregisterNeighborChangeNotification @ 0x1C0162100 (IpDeregisterNeighborChangeNotification.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0162C90 (IppNotifyNeighborChangeAtPassive.c)
 *     IpDeregisterAddressChangeNotification @ 0x1C0163C10 (IpDeregisterAddressChangeNotification.c)
 *     IpDeregisterMulticastForwardingChangeNotification @ 0x1C016DEA0 (IpDeregisterMulticastForwardingChangeNotification.c)
 *     IppNotifyMfeChange @ 0x1C016EFD0 (IppNotifyMfeChange.c)
 *     IppNotifyMfeChangeWorker @ 0x1C016F1C0 (IppNotifyMfeChangeWorker.c)
 *     IpDeregisterPhysicalInterfaceChangeNotification @ 0x1C0173A80 (IpDeregisterPhysicalInterfaceChangeNotification.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C01740A0 (IppPhysicalInterfaceRequestNotification.c)
 *     IppPhysicalInterfaceRequestNotificationWorker @ 0x1C01741C0 (IppPhysicalInterfaceRequestNotificationWorker.c)
 *     IpDeregisterEchoRequestChangeNotification @ 0x1C01743D0 (IpDeregisterEchoRequestChangeNotification.c)
 *     IppNotifyEchoRequestChange @ 0x1C017490C (IppNotifyEchoRequestChange.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C0174A10 (IppNotifyEchoRequestChangeWorker.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C018079C (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6DeregisterPotentialRouterChangeNotification @ 0x1C01F0510 (Ipv6DeregisterPotentialRouterChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChangeAtPassive @ 0x1C01F8BF0 (Ipv6NotifyPotentialRouterChangeAtPassive.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17432), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 17424) + 16LL));
}
