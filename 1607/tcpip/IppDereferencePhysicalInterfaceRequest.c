/*
 * XREFs of IppDereferencePhysicalInterfaceRequest @ 0x1C001FC0C
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x1C001FA90 (IpGetAllTunnelPhysicalInterface.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C001FC60 (IppCreatePhysicalInterfaceRequest.c)
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C0023F98 (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IpSetAllTunnelPhysicalInterface @ 0x1C0173B20 (IpSetAllTunnelPhysicalInterface.c)
 *     IppCleanupPhysicalInterfaceRequestManager @ 0x1C0173C40 (IppCleanupPhysicalInterfaceRequestManager.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C0173DB4 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x1C0173FAC (IppPhysicalInterfaceNotificationTimeoutRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferencePhysicalInterfaceRequest(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 2, 0xFFFFFFFF) == 1 )
    ExFreePoolWithTag((PVOID)a1, 0x676E7049u);
}
