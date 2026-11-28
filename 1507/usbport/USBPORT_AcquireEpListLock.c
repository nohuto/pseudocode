/*
 * XREFs of USBPORT_AcquireEpListLock @ 0x1C0014BC0
 * Callers:
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000E7B0 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_Core_FlushController @ 0x1C001488C (USBPORT_Core_FlushController.c)
 *     USBPORT_AxQueueAbortRequest @ 0x1C00154AC (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C0015CA0 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C0015F98 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_Core_WalkEndpointList @ 0x1C0017E38 (USBPORT_Core_WalkEndpointList.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x1C001D680 (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_HcReset @ 0x1C003199C (USBPORT_HcReset.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003DAD4 (USBPORT_UserGetBandwidthInformation.c)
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
