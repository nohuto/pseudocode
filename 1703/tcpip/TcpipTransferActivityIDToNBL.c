/*
 * XREFs of TcpipTransferActivityIDToNBL @ 0x1C011AC28
 * Callers:
 *     TcpBeginTcbSend @ 0x1C002A7B0 (TcpBeginTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C002E680 (TcpTcbHeaderSend.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C002EEE0 (UdpSendMessagesOnPathCreation.c)
 *     TcpTcbKeepAliveSend @ 0x1C0075824 (TcpTcbKeepAliveSend.c)
 *     TcpPrepareOffloadSendRequest @ 0x1C012F684 (TcpPrepareOffloadSendRequest.c)
 * Callees:
 *     TcpipEtwTransferActivity @ 0x1C011679C (TcpipEtwTransferActivity.c)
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
