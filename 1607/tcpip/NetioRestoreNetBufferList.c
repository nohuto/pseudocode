/*
 * XREFs of NetioRestoreNetBufferList @ 0x1C0095DAC
 * Callers:
 *     RawEndSendMessages @ 0x1C0095CF8 (RawEndSendMessages.c)
 *     ReleaseOffloadRequests @ 0x1C012E65C (ReleaseOffloadRequests.c)
 *     TcpOffloadAbortRequestComplete @ 0x1C012F570 (TcpOffloadAbortRequestComplete.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C012F9B0 (TcpOffloadDisconnectRequestComplete.c)
 *     TcpOffloadForwardComplete @ 0x1C012FBD0 (TcpOffloadForwardComplete.c)
 *     TcpOffloadReceiveHandler @ 0x1C012FF00 (TcpOffloadReceiveHandler.c)
 *     TcpOffloadReceiveRequestComplete @ 0x1C01306A0 (TcpOffloadReceiveRequestComplete.c)
 *     TcpOffloadSendRequestComplete @ 0x1C0130E40 (TcpOffloadSendRequestComplete.c)
 *     TcpDuplicateTcbDatagram @ 0x1C0131D50 (TcpDuplicateTcbDatagram.c)
 *     IppIpsProviderNblCompletionRoutine @ 0x1C016D290 (IppIpsProviderNblCompletionRoutine.c)
 *     IppFragmentGroupNetBufferListsComplete @ 0x1C016FF30 (IppFragmentGroupNetBufferListsComplete.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C0095DD0 (NetioRestoreNetBuffer.c)
 */

__int64 __fastcall NetioRestoreNetBufferList(__int64 a1)
{
  struct _NET_BUFFER *i; // rbx
  __int64 result; // rax

  for ( i = *(struct _NET_BUFFER **)(a1 + 8); i; i = (struct _NET_BUFFER *)i->Link.Alignment )
    result = NetioRestoreNetBuffer(i);
  return result;
}
