/*
 * XREFs of TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C012894C
 * Callers:
 *     TcpTcbReceive @ 0x1C0054FF0 (TcpTcbReceive.c)
 *     UdpCreateMessageIndication @ 0x1C007F120 (UdpCreateMessageIndication.c)
 *     TcpOffloadReceiveHandler @ 0x1C01349C0 (TcpOffloadReceiveHandler.c)
 *     TcpPrepareOffloadReceiveRequest @ 0x1C0135C74 (TcpPrepareOffloadReceiveRequest.c)
 * Callees:
 *     TcpipEtwTransferActivity @ 0x1C011C2D4 (TcpipEtwTransferActivity.c)
 */

char __fastcall TcpipQueryActivityIDFromNBLAndTransfer(__int64 a1, __int64 a2, int a3, __int64 *a4)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a1 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  if ( !v4 )
    return 0;
  if ( a4 )
    *a4 = v4;
  if ( a2 )
  {
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipEtwTransferActivity(v4, a2, a3);
  }
  return 1;
}
