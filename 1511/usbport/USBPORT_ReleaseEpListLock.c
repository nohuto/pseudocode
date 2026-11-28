/*
 * XREFs of USBPORT_ReleaseEpListLock @ 0x1C000C04C
 * Callers:
 *     USBPORT_ClosePipe @ 0x1C000439C (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C00049F8 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_Core_WalkEndpointList @ 0x1C0004D48 (USBPORT_Core_WalkEndpointList.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C000A1CC (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C000A5C0 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_Xdpc_InitDpc @ 0x1C000AABC (USBPORT_Xdpc_InitDpc.c)
 *     USBPORT_TxReleaseLock @ 0x1C000AC0C (USBPORT_TxReleaseLock.c)
 *     USBPORT_AxQueueAbortRequest @ 0x1C000B2F8 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_Core_FlushController @ 0x1C000BD48 (USBPORT_Core_FlushController.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000E5F0 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000FF00 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C0010C70 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C0012920 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Xdpc_End @ 0x1C0014630 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C0014890 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x1C001E420 (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_HcReset @ 0x1C0032C9C (USBPORT_HcReset.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x1C00368F0 (USBPORT_AxCsqCompleteCanceledIrp.c)
 *     USBPORT_AxCsqReleaseLock @ 0x1C0036DB0 (USBPORT_AxCsqReleaseLock.c)
 *     USBPORT_ClearTtCommandCallback @ 0x1C003B590 (USBPORT_ClearTtCommandCallback.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003DD44 (USBPORT_UserGetBandwidthInformation.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_ReleaseEpListLock(__int64 a1, KIRQL a2)
{
  ULONG_PTR v2; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  *(_DWORD *)(v2 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 4608), a2);
}
