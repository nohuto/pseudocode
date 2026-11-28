/*
 * XREFs of WfpUnregisterIfAddrChangeCallbacks @ 0x1C01975D0
 * Callers:
 *     IppStartInspectionModule @ 0x1C0099DF8 (IppStartInspectionModule.c)
 *     IppStopInspectionModule @ 0x1C0140D60 (IppStopInspectionModule.c)
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C021E608 (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     WfpAcquireSmallWriteLock @ 0x1C0083A0C (WfpAcquireSmallWriteLock.c)
 *     WfpReleaseSmallWriteLock @ 0x1C0083A68 (WfpReleaseSmallWriteLock.c)
 *     CancelMibChangeNotify2 @ 0x1C019455C (CancelMibChangeNotify2.c)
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
