/*
 * XREFs of USBPORT_AcquireEpListLock @ 0x1C000C07C
 * Callers:
 *     USBPORT_Core_WalkEndpointList @ 0x1C0004D48 (USBPORT_Core_WalkEndpointList.c)
 *     USBPORT_AxQueueAbortRequest @ 0x1C000B2F8 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_Core_FlushController @ 0x1C000BD48 (USBPORT_Core_FlushController.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000E5F0 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C0010C70 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x1C001E420 (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_HcReset @ 0x1C0032C9C (USBPORT_HcReset.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003DD44 (USBPORT_UserGetBandwidthInformation.c)
 * Callees:
 *     <none>
 */

KIRQL __fastcall USBPORT_AcquireEpListLock(__int64 a1, KIRQL *a2)
{
  ULONG_PTR v2; // rbx
  KIRQL result; // al

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  result = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4608));
  *(_DWORD *)(v2 + 4616) = 1;
  *a2 = result;
  return result;
}
