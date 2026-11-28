/*
 * XREFs of WfpUnregisterIfAddrChangeCallbacks @ 0x1C01B3FD4
 * Callers:
 *     IppStartInspectionModule @ 0x1C00ABD5C (IppStartInspectionModule.c)
 *     IppStopInspectionModule @ 0x1C01496C8 (IppStopInspectionModule.c)
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C0246C94 (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     CancelMibChangeNotify2 @ 0x1C01AEA30 (CancelMibChangeNotify2.c)
 *     WfpDestroyNexthopIfMap @ 0x1C01B3C50 (WfpDestroyNexthopIfMap.c)
 */

void WfpUnregisterIfAddrChangeCallbacks()
{
  HANDLE v0; // rcx

  if ( gWfpIpv4InterfaceChangeNotification )
  {
    CancelMibChangeNotify2(gWfpIpv4InterfaceChangeNotification);
    gWfpIpv4InterfaceChangeNotification = 0LL;
  }
  v0 = gWfpIpAddressChangeNotification;
  if ( gWfpIpAddressChangeNotification )
  {
    CancelMibChangeNotify2(gWfpIpAddressChangeNotification);
    gWfpIpAddressChangeNotification = 0LL;
  }
  WfpDestroyNexthopIfMap((__int64)v0);
}
