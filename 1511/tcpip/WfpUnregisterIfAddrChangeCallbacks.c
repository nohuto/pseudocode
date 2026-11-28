/*
 * XREFs of WfpUnregisterIfAddrChangeCallbacks @ 0x1C0187D2C
 * Callers:
 *     IppStartInspectionModule @ 0x1C008F5FC (IppStartInspectionModule.c)
 *     IppStopInspectionModule @ 0x1C0138990 (IppStopInspectionModule.c)
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C020C000 (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     WfpReleaseSmallWriteLock @ 0x1C00A48DC (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSmallWriteLock @ 0x1C00A4920 (WfpAcquireSmallWriteLock.c)
 *     CancelMibChangeNotify2 @ 0x1C0184EEC (CancelMibChangeNotify2.c)
 */

void WfpUnregisterIfAddrChangeCallbacks()
{
  HANDLE v0; // rcx
  PVOID *v1; // rcx
  __int64 v2; // rax
  struct _KLOCK_QUEUE_HANDLE v3; // [rsp+20h] [rbp-28h] BYREF
  PVOID *v4; // [rsp+50h] [rbp+8h] BYREF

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
  WfpAcquireSmallWriteLock((__int64)v0, &v3);
  while ( 1 )
  {
    v1 = (PVOID *)gWfpNexthopIfMap;
    if ( (__int64 *)gWfpNexthopIfMap == &gWfpNexthopIfMap )
      break;
    v2 = *(_QWORD *)gWfpNexthopIfMap;
    if ( *(__int64 **)(gWfpNexthopIfMap + 8) != &gWfpNexthopIfMap || *(_QWORD *)(v2 + 8) != gWfpNexthopIfMap )
      __fastfail(3u);
    gWfpNexthopIfMap = *(_QWORD *)gWfpNexthopIfMap;
    *(_QWORD *)(v2 + 8) = &gWfpNexthopIfMap;
    v4 = v1;
    IppDereferenceInterface(v1[5]);
    WfpPoolFree((void **)&v4);
  }
  WfpReleaseSmallWriteLock(gWfpNexthopIfMap, &v3);
}
