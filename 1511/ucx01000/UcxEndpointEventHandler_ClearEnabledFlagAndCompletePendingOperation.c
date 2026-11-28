/*
 * XREFs of UcxEndpointEventHandler_ClearEnabledFlagAndCompletePendingOperation @ 0x1C0013020
 * Callers:
 *     <none>
 * Callees:
 *     UsbDevice_PendingOperationCompleteByEndpoint @ 0x1C0008664 (UsbDevice_PendingOperationCompleteByEndpoint.c)
 */

__int64 __fastcall UcxEndpointEventHandler_ClearEnabledFlagAndCompletePendingOperation(__int64 a1)
{
  *(_BYTE *)(a1 + 742) = 0;
  UsbDevice_PendingOperationCompleteByEndpoint(*(_QWORD *)(a1 + 72));
  return 0LL;
}
