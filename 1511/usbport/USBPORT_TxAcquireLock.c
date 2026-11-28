/*
 * XREFs of USBPORT_TxAcquireLock @ 0x1C0016D58
 * Callers:
 *     USBPORT_ClosePipe @ 0x1C000439C (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C00049F8 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C000A1CC (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C000A5C0 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_Xdpc_Enable @ 0x1C000AA30 (USBPORT_Xdpc_Enable.c)
 *     USBPORT_Xdpc_InitDpc @ 0x1C000AABC (USBPORT_Xdpc_InitDpc.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C000F704 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0011EF0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C00125D0 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C0014890 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_RhIntrEp_CompleteCanceled_TxqIrp @ 0x1C001FC70 (USBPORT_RhIntrEp_CompleteCanceled_TxqIrp.c)
 *     USBPORT_Xdpc_Disable @ 0x1C0031BE4 (USBPORT_Xdpc_Disable.c)
 *     USBPORT_Xdpc_Signal @ 0x1C0031C7C (USBPORT_Xdpc_Signal.c)
 *     USBPORT_AxCsqAcquireLock @ 0x1C0036870 (USBPORT_AxCsqAcquireLock.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x1C00368F0 (USBPORT_AxCsqCompleteCanceledIrp.c)
 *     USBPORTSVC_Rh_Complete @ 0x1C0038D50 (USBPORTSVC_Rh_Complete.c)
 *     USBPORT_ClearTtCommandCallback @ 0x1C003B590 (USBPORT_ClearTtCommandCallback.c)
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
