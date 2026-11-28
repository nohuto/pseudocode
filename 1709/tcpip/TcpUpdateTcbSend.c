/*
 * XREFs of TcpUpdateTcbSend @ 0x1C009E254
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C009DCCC (TcpContinueSpuriousRtoDetection.c)
 *     TcpProbeTcbSend @ 0x1C009E124 (TcpProbeTcbSend.c)
 *     TcpEndProbeTcbSend @ 0x1C009E16C (TcpEndProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C0121178 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C0121294 (TcpRestartTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C0121B9C (TcpTcbQueryIpsecMtuAndRetransmit.c)
 * Callees:
 *     TcpLocateTcbSend @ 0x1C002ECD8 (TcpLocateTcbSend.c)
 *     TcpUpdateTcbSendWithLocation @ 0x1C009E2A4 (TcpUpdateTcbSendWithLocation.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall TcpUpdateTcbSend(__int64 a1, int a2)
{
  _DWORD v5[14]; // [rsp+20h] [rbp-38h] BYREF

  memset(&v5[2], 0, 0x20uLL);
  v5[0] = a2;
  TcpLocateTcbSend(a1, 0LL, (__int64)v5);
  return TcpUpdateTcbSendWithLocation(a1, v5);
}
