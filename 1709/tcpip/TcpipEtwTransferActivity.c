/*
 * XREFs of TcpipEtwTransferActivity @ 0x1C011C2D4
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0029308 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateEndpoint @ 0x1C0038830 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C003C5FC (UdpCreateEndpoint.c)
 *     TcpEnqueueTcbSend @ 0x1C004F9C0 (TcpEnqueueTcbSend.c)
 *     TcpIndicateData @ 0x1C005AD00 (TcpIndicateData.c)
 *     TcpCreateListener @ 0x1C0067724 (TcpCreateListener.c)
 *     TcpCreateAndConnectTcb @ 0x1C0071158 (TcpCreateAndConnectTcb.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C0080890 (UdpSendMessagesOnPathCreation.c)
 *     TcpFindAndTransferActivityIDForSend @ 0x1C0120EC8 (TcpFindAndTransferActivityIDForSend.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0121DB0 (TcpipTransferActivityIDToNBL.c)
 *     TcpUpdateReceiveRequestActivityIDFromNBL @ 0x1C01288FC (TcpUpdateReceiveRequestActivityIDFromNBL.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C012894C (TcpipQueryActivityIDFromNBLAndTransfer.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfoTransfer @ 0x1C011C154 (EtwEx_tidActivityInfoTransfer.c)
 */

NTSTATUS __fastcall TcpipEtwTransferActivity(__int64 a1, __int64 a2, int a3)
{
  NTSTATUS result; // eax
  __int64 v4; // [rsp+20h] [rbp-58h]
  __int64 v5; // [rsp+28h] [rbp-50h]
  __int64 v6; // [rsp+30h] [rbp-48h]
  GUID v7; // [rsp+40h] [rbp-38h] BYREF
  GUID v8; // [rsp+50h] [rbp-28h] BYREF

  *(_QWORD *)&v8.Data1 = a1;
  *(_QWORD *)v8.Data4 = 0LL;
  *(_QWORD *)v7.Data4 = 0LL;
  result = Microsoft_Windows_Networking_CorrelationEnabled;
  *(_QWORD *)&v7.Data1 = a2;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    LODWORD(v6) = a3;
    return EtwEx_tidActivityInfoTransfer(a1, a2, &v8, &v7, v4, v5, v6);
  }
  return result;
}
