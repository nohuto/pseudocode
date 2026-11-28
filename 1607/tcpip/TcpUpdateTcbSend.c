/*
 * XREFs of TcpUpdateTcbSend @ 0x1C00BD0D0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BCC9C (TcpContinueSpuriousRtoDetection.c)
 *     TcpEndProbeTcbSend @ 0x1C011B3A8 (TcpEndProbeTcbSend.c)
 *     TcpProbeTcbSend @ 0x1C011B8C0 (TcpProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C011B948 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C011BA40 (TcpRestartTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C011C224 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 * Callees:
 *     TcpLocateTcbSend @ 0x1C0006CB8 (TcpLocateTcbSend.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall TcpUpdateTcbSend(__int64 a1, int a2)
{
  __int64 result; // rax
  _QWORD v5[7]; // [rsp+20h] [rbp-38h] BYREF

  memset(&v5[1], 0, 0x20uLL);
  LODWORD(v5[0]) = a2;
  TcpLocateTcbSend(a1, 0LL, (__int64)v5);
  result = v5[1];
  *(_DWORD *)(a1 + 128) = v5[0];
  *(_QWORD *)(a1 + 288) = result;
  if ( result )
  {
    *(_QWORD *)(a1 + 296) = v5[2];
    *(_QWORD *)(a1 + 304) = v5[3];
    result = LODWORD(v5[4]);
    *(_DWORD *)(a1 + 312) = v5[4];
  }
  return result;
}
