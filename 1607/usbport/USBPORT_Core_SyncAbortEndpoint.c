/*
 * XREFs of USBPORT_Core_SyncAbortEndpoint @ 0x1C000B330
 * Callers:
 *     USBPORT_ClosePipe @ 0x1C000442C (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C0004A88 (USBPORT_AbortAllTransfers.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x1C0007FD0 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORT_Core_FlushController @ 0x1C000DACC (USBPORT_Core_FlushController.c)
 * Callees:
 *     USBPORT_AxQueueAbortRequest @ 0x1C000B3DC (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_ReferenceEndpoint @ 0x1C000D2C0 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C000E860 (USBPORT_DereferenceEndpoint.c)
 */

__int64 __fastcall USBPORT_Core_SyncAbortEndpoint(_QWORD *Object, int a2)
{
  __int64 result; // rax
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+60h] [rbp+8h] BYREF

  result = Object[8];
  if ( (*(_DWORD *)(result + 1324) & 1) != 0 )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    result = USBPORT_ReferenceEndpoint((_DWORD)Object, a2, (unsigned int)&v6, (unsigned int)&Event, 1346457669);
    if ( (int)result >= 0 )
    {
      if ( (unsigned __int8)USBPORT_AxQueueAbortRequest(Object, 0LL, (__int64)&Event) )
        KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
      return USBPORT_DereferenceEndpoint(Object, v6);
    }
  }
  return result;
}
