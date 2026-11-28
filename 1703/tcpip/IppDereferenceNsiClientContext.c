/*
 * XREFs of IppDereferenceNsiClientContext @ 0x1C008AEB8
 * Callers:
 *     IppNotifySitePrefixChange @ 0x1C004E92C (IppNotifySitePrefixChange.c)
 *     IppNotifyNeighborChange @ 0x1C0087480 (IppNotifyNeighborChange.c)
 *     IppInsertNeighbor @ 0x1C008A1CC (IppInsertNeighbor.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C008AD50 (IppNotifyNeighborChangeAtPassive.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C008AEE0 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyRouteChange @ 0x1C00944BC (IppNotifyRouteChange.c)
 *     IpDeregisterEchoRequestChangeNotification @ 0x1C00B6160 (IpDeregisterEchoRequestChangeNotification.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C00BA620 (IppNotifyRouteChangeAtPassive.c)
 *     IppNotifyEchoRequestChange @ 0x1C00BAF18 (IppNotifyEchoRequestChange.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C00BD530 (IppNotifyEchoRequestChangeWorker.c)
 *     IpDeregisterInterfaceChangeNotification @ 0x1C015B950 (IpDeregisterInterfaceChangeNotification.c)
 *     IpDeregisterRouteChangeNotification @ 0x1C01603F0 (IpDeregisterRouteChangeNotification.c)
 *     IpDeregisterSitePrefixChangeNotification @ 0x1C0160450 (IpDeregisterSitePrefixChangeNotification.c)
 *     IppNotifySitePrefixChangeAtPassive @ 0x1C0162F70 (IppNotifySitePrefixChangeAtPassive.c)
 *     IpDeregisterNeighborChangeNotification @ 0x1C0167090 (IpDeregisterNeighborChangeNotification.c)
 *     IpDeregisterAddressChangeNotification @ 0x1C0168B50 (IpDeregisterAddressChangeNotification.c)
 *     IpDeregisterMulticastForwardingChangeNotification @ 0x1C01737F0 (IpDeregisterMulticastForwardingChangeNotification.c)
 *     IppNotifyMfeChange @ 0x1C01749B0 (IppNotifyMfeChange.c)
 *     IppNotifyMfeChangeWorker @ 0x1C0174BA0 (IppNotifyMfeChangeWorker.c)
 *     IpDeregisterPhysicalInterfaceChangeNotification @ 0x1C0179500 (IpDeregisterPhysicalInterfaceChangeNotification.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C0179C6C (IppPhysicalInterfaceRequestNotification.c)
 *     IppPhysicalInterfaceRequestNotificationWorker @ 0x1C0179D90 (IppPhysicalInterfaceRequestNotificationWorker.c)
 *     Ipv6DeregisterRouterInformationChangeNotification @ 0x1C0185E00 (Ipv6DeregisterRouterInformationChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C0186024 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C018727C (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pNotifyRouterInformationChangeWorker @ 0x1C01873C0 (Ipv6pNotifyRouterInformationChangeWorker.c)
 *     Ipv6DeregisterPotentialRouterChangeNotification @ 0x1C02054B0 (Ipv6DeregisterPotentialRouterChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChangeAtPassive @ 0x1C020E510 (Ipv6NotifyPotentialRouterChangeAtPassive.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17448), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 17440) + 16LL));
}
