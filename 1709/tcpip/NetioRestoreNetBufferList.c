/*
 * XREFs of NetioRestoreNetBufferList @ 0x1C0092268
 * Callers:
 *     RawEndSendMessages @ 0x1C00921AC (RawEndSendMessages.c)
 *     ReleaseOffloadRequests @ 0x1C0133048 (ReleaseOffloadRequests.c)
 *     TcpOffloadAbortRequestComplete @ 0x1C0133FE0 (TcpOffloadAbortRequestComplete.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C0134430 (TcpOffloadDisconnectRequestComplete.c)
 *     TcpOffloadForwardComplete @ 0x1C0134670 (TcpOffloadForwardComplete.c)
 *     TcpOffloadReceiveHandler @ 0x1C01349C0 (TcpOffloadReceiveHandler.c)
 *     TcpOffloadReceiveRequestComplete @ 0x1C0135170 (TcpOffloadReceiveRequestComplete.c)
 *     TcpOffloadSendRequestComplete @ 0x1C0135960 (TcpOffloadSendRequestComplete.c)
 *     TcpDuplicateTcbDatagram @ 0x1C013695C (TcpDuplicateTcbDatagram.c)
 *     IppIpsProviderNblCompletionRoutine @ 0x1C017D3B0 (IppIpsProviderNblCompletionRoutine.c)
 *     IppFragmentGroupNetBufferListsComplete @ 0x1C0180DF0 (IppFragmentGroupNetBufferListsComplete.c)
 *     IppReassemblyNetBufferListsComplete @ 0x1C0181BC0 (IppReassemblyNetBufferListsComplete.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C00923D0 (NetioRestoreNetBuffer.c)
 */

__int64 __fastcall NetioRestoreNetBufferList(__int64 a1)
{
  struct _NET_BUFFER *i; // rbx
  __int64 result; // rax

  for ( i = *(struct _NET_BUFFER **)(a1 + 8); i; i = (struct _NET_BUFFER *)i->Link.Alignment )
    result = NetioRestoreNetBuffer(i);
  return result;
}
