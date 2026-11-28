/*
 * XREFs of USBPORT_ReleaseEpListLock @ 0x1C000DDD0
 * Callers:
 *     USBPORT_ClosePipe @ 0x1C000442C (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C0004A88 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C000A5A4 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C000A990 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_Xdpc_InitDpc @ 0x1C000AEDC (USBPORT_Xdpc_InitDpc.c)
 *     USBPORT_TxReleaseLock @ 0x1C000AFD0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_AxQueueAbortRequest @ 0x1C000B3DC (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_Core_FlushController @ 0x1C000DACC (USBPORT_Core_FlushController.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000F11C (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C0010CB0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C0012AB0 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Xdpc_End @ 0x1C0014A20 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C0014C80 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C0018290 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_Core_WalkEndpointList @ 0x1C001C61C (USBPORT_Core_WalkEndpointList.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x1C001EA90 (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_HcReset @ 0x1C00328F0 (USBPORT_HcReset.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x1C0036530 (USBPORT_AxCsqCompleteCanceledIrp.c)
 *     USBPORT_AxCsqReleaseLock @ 0x1C00369F0 (USBPORT_AxCsqReleaseLock.c)
 *     USBPORT_ClearTtCommandCallback @ 0x1C003B1C0 (USBPORT_ClearTtCommandCallback.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003D974 (USBPORT_UserGetBandwidthInformation.c)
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
