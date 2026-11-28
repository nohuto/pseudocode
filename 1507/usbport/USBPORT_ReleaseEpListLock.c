/*
 * XREFs of USBPORT_ReleaseEpListLock @ 0x1C0014B90
 * Callers:
 *     USBPORT_ClosePipe @ 0x1C000422C (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C00048A4 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000DA40 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000E7B0 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C00104E0 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Xdpc_End @ 0x1C00121D0 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C0012430 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_Core_FlushController @ 0x1C001488C (USBPORT_Core_FlushController.c)
 *     USBPORT_AxQueueAbortRequest @ 0x1C00154AC (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_Xdpc_InitDpc @ 0x1C00158FC (USBPORT_Xdpc_InitDpc.c)
 *     USBPORT_Xdpc_Enable @ 0x1C00159F0 (USBPORT_Xdpc_Enable.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C0015CA0 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C0015F98 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_Core_WalkEndpointList @ 0x1C0017E38 (USBPORT_Core_WalkEndpointList.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x1C001D680 (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_HcReset @ 0x1C003199C (USBPORT_HcReset.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x1C0035EE0 (USBPORT_AxCsqCompleteCanceledIrp.c)
 *     USBPORT_AxCsqReleaseLock @ 0x1C00363A0 (USBPORT_AxCsqReleaseLock.c)
 *     USBPORT_TxReleaseLock @ 0x1C0036CB0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_ClearTtCommandCallback @ 0x1C003B320 (USBPORT_ClearTtCommandCallback.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003DAD4 (USBPORT_UserGetBandwidthInformation.c)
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
