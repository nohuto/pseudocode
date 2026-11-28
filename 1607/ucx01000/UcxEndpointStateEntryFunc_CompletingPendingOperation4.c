/*
 * XREFs of UcxEndpointStateEntryFunc_CompletingPendingOperation4 @ 0x1C0013370
 * Callers:
 *     <none>
 * Callees:
 *     UsbDevice_PendingOperationCompleteByEndpoint @ 0x1C00086B4 (UsbDevice_PendingOperationCompleteByEndpoint.c)
 */

__int64 __fastcall UcxEndpointStateEntryFunc_CompletingPendingOperation4(__int64 a1)
{
  UsbDevice_PendingOperationCompleteByEndpoint(*(_QWORD *)(a1 + 72));
  return 3957522626LL;
}
