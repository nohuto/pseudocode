/*
 * XREFs of USBPORT_TxAcquireLock @ 0x1C000AE8C
 * Callers:
 *     USBPORT_ClosePipe @ 0x1C000442C (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C0004A88 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_RhIntrEp_CompleteCanceled_TxqIrp @ 0x1C0007C40 (USBPORT_RhIntrEp_CompleteCanceled_TxqIrp.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C000A5A4 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C000A990 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_Xdpc_Enable @ 0x1C000AE00 (USBPORT_Xdpc_Enable.c)
 *     USBPORT_Xdpc_InitDpc @ 0x1C000AEDC (USBPORT_Xdpc_InitDpc.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C0010240 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C0012500 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C0014C80 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0014EB0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Xdpc_Disable @ 0x1C0031828 (USBPORT_Xdpc_Disable.c)
 *     USBPORT_Xdpc_Signal @ 0x1C00318C0 (USBPORT_Xdpc_Signal.c)
 *     USBPORT_AxCsqAcquireLock @ 0x1C00364B0 (USBPORT_AxCsqAcquireLock.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x1C0036530 (USBPORT_AxCsqCompleteCanceledIrp.c)
 *     USBPORTSVC_Rh_Complete @ 0x1C0038980 (USBPORTSVC_Rh_Complete.c)
 *     USBPORT_ClearTtCommandCallback @ 0x1C003B1C0 (USBPORT_ClearTtCommandCallback.c)
 * Callees:
 *     <none>
 */

KIRQL __fastcall USBPORT_TxAcquireLock(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbx
  KIRQL result; // al

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  result = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4608));
  *(_DWORD *)(v2 + 4616) = 1;
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 1;
  return result;
}
