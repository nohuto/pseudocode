/*
 * XREFs of TcpUpdateTcbSend @ 0x1C00AFD00
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFD90 (TcpContinueSpuriousRtoDetection.c)
 *     TcpEndProbeTcbSend @ 0x1C0119AE8 (TcpEndProbeTcbSend.c)
 *     TcpProbeTcbSend @ 0x1C011A04C (TcpProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C011A0B0 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C011A1C0 (TcpRestartTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C011A9DC (TcpTcbQueryIpsecMtuAndRetransmit.c)
 * Callees:
 *     TcpUpdateTcbSendWithLocation @ 0x1C00AFD50 (TcpUpdateTcbSendWithLocation.c)
 *     TcpLocateTcbSend @ 0x1C00B0700 (TcpLocateTcbSend.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall TcpUpdateTcbSend(__int64 a1, int a2)
{
  _DWORD v5[14]; // [rsp+20h] [rbp-38h] BYREF

  memset(&v5[2], 0, 0x20uLL);
  v5[0] = a2;
  TcpLocateTcbSend(a1, 0LL, v5);
  return TcpUpdateTcbSendWithLocation(a1, v5);
}
