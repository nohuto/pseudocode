/*
 * XREFs of NetioRestoreNetBufferList @ 0x1C009EDAC
 * Callers:
 *     RawEndSendMessages @ 0x1C009ECF8 (RawEndSendMessages.c)
 *     ReleaseOffloadRequests @ 0x1C0127EE8 (ReleaseOffloadRequests.c)
 *     TcpOffloadAbortRequestComplete @ 0x1C0128E80 (TcpOffloadAbortRequestComplete.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C01292C0 (TcpOffloadDisconnectRequestComplete.c)
 *     TcpOffloadForwardComplete @ 0x1C01294E0 (TcpOffloadForwardComplete.c)
 *     TcpOffloadReceiveHandler @ 0x1C0129810 (TcpOffloadReceiveHandler.c)
 *     TcpOffloadReceiveRequestComplete @ 0x1C0129FB0 (TcpOffloadReceiveRequestComplete.c)
 *     TcpOffloadSendRequestComplete @ 0x1C012A750 (TcpOffloadSendRequestComplete.c)
 *     TcpDuplicateTcbDatagram @ 0x1C012B604 (TcpDuplicateTcbDatagram.c)
 *     IppIpsProviderNblCompletionRoutine @ 0x1C0160AE0 (IppIpsProviderNblCompletionRoutine.c)
 *     IppFragmentGroupNetBufferListsComplete @ 0x1C0163710 (IppFragmentGroupNetBufferListsComplete.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C009EDD0 (NetioRestoreNetBuffer.c)
 */

__int64 __fastcall NetioRestoreNetBufferList(__int64 a1)
{
  struct _NET_BUFFER *i; // rbx
  __int64 result; // rax

  for ( i = *(struct _NET_BUFFER **)(a1 + 8); i; i = (struct _NET_BUFFER *)i->Link.Alignment )
    result = NetioRestoreNetBuffer(i);
  return result;
}
