/*
 * XREFs of NetioRestoreNetBufferList @ 0x1C00ABDD8
 * Callers:
 *     RawEndSendMessages @ 0x1C00ABD1C (RawEndSendMessages.c)
 *     ReleaseOffloadRequests @ 0x1C012C964 (ReleaseOffloadRequests.c)
 *     TcpOffloadAbortRequestComplete @ 0x1C012D8E0 (TcpOffloadAbortRequestComplete.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C012DD30 (TcpOffloadDisconnectRequestComplete.c)
 *     TcpOffloadForwardComplete @ 0x1C012DF70 (TcpOffloadForwardComplete.c)
 *     TcpOffloadReceiveHandler @ 0x1C012E2C0 (TcpOffloadReceiveHandler.c)
 *     TcpOffloadReceiveRequestComplete @ 0x1C012EA70 (TcpOffloadReceiveRequestComplete.c)
 *     TcpOffloadSendRequestComplete @ 0x1C012F250 (TcpOffloadSendRequestComplete.c)
 *     TcpDuplicateTcbDatagram @ 0x1C0130174 (TcpDuplicateTcbDatagram.c)
 *     IppIpsProviderNblCompletionRoutine @ 0x1C0172500 (IppIpsProviderNblCompletionRoutine.c)
 *     IppFragmentGroupNetBufferListsComplete @ 0x1C0175930 (IppFragmentGroupNetBufferListsComplete.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C00ABE00 (NetioRestoreNetBuffer.c)
 */

__int64 __fastcall NetioRestoreNetBufferList(__int64 a1)
{
  struct _NET_BUFFER *i; // rbx
  __int64 result; // rax

  for ( i = *(struct _NET_BUFFER **)(a1 + 8); i; i = (struct _NET_BUFFER *)i->Link.Alignment )
    result = NetioRestoreNetBuffer(i);
  return result;
}
