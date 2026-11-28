/*
 * XREFs of TcpipTransferActivityIDToNBL @ 0x1C011C4F4
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1C001A514 (TcpTcbKeepAliveSend.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C0039E50 (UdpSendMessagesOnPathCreation.c)
 *     TcpTcbHeaderSend @ 0x1C003B690 (TcpTcbHeaderSend.c)
 *     TcpBeginTcbSend @ 0x1C003CFC0 (TcpBeginTcbSend.c)
 *     TcpPrepareOffloadSendRequest @ 0x1C0131258 (TcpPrepareOffloadSendRequest.c)
 * Callees:
 *     TcpipEtwTransferActivity @ 0x1C0118020 (TcpipEtwTransferActivity.c)
 */

NTSTATUS __fastcall TcpipTransferActivityIDToNBL(__int64 a1, __int64 a2, int a3)
{
  NTSTATUS result; // eax
  __int64 v4; // rcx

  result = -1;
  v4 = *(_QWORD *)(a1 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  if ( v4 )
  {
    result = Microsoft_Windows_Networking_CorrelationEnabled;
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      if ( a2 )
        return TcpipEtwTransferActivity(v4, a2, a3);
    }
  }
  return result;
}
