/*
 * XREFs of USBPORT_Core_SyncAbortEndpoint @ 0x1C0015570
 * Callers:
 *     USBPORT_ClosePipe @ 0x1C000422C (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C00048A4 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_Core_FlushController @ 0x1C001488C (USBPORT_Core_FlushController.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x1C00175D0 (USBPORTBUSIF_AbortAllDevicePipes.c)
 * Callees:
 *     USBPORT_ReferenceEndpoint @ 0x1C0009150 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C0014D38 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_AxQueueAbortRequest @ 0x1C00154AC (USBPORT_AxQueueAbortRequest.c)
 */

void __fastcall USBPORT_Core_SyncAbortEndpoint(_QWORD *Object, _DWORD *a2)
{
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+60h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(Object[8] + 1324LL) & 1) != 0 )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    if ( (int)USBPORT_ReferenceEndpoint((__int64)Object, a2, &v5, (__int64)&Event, 1346457669) >= 0 )
    {
      if ( USBPORT_AxQueueAbortRequest(Object, (__int64)a2, 0LL, 0LL, 0LL, (__int64)&Event) )
        KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
      USBPORT_DereferenceEndpoint((__int64)Object, v5);
    }
  }
}
