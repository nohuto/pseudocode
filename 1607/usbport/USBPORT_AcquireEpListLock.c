/*
 * XREFs of USBPORT_AcquireEpListLock @ 0x1C000DE00
 * Callers:
 *     USBPORT_AxQueueAbortRequest @ 0x1C000B3DC (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_Core_FlushController @ 0x1C000DACC (USBPORT_Core_FlushController.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000F11C (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C0018290 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_Core_WalkEndpointList @ 0x1C001C61C (USBPORT_Core_WalkEndpointList.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x1C001EA90 (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_HcReset @ 0x1C00328F0 (USBPORT_HcReset.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003D974 (USBPORT_UserGetBandwidthInformation.c)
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
