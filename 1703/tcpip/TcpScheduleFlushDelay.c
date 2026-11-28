/*
 * XREFs of TcpScheduleFlushDelay @ 0x1C0060614
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     TcpNetBufferListChainDelay @ 0x1C00605DC (TcpNetBufferListChainDelay.c)
 *     TcpRetransmitTcbSend @ 0x1C0062D34 (TcpRetransmitTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpPartitionDelay @ 0x1C0130FF4 (TcpPartitionDelay.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C00BAB94 (TcpDeferExecution.c)
 */

PVOID __fastcall TcpScheduleFlushDelay(unsigned int a1)
{
  PVOID result; // rax
  unsigned __int64 MicrosecondCount; // rax

  result = qword_1C01E5298;
  if ( !*((_DWORD *)qword_1C01E5298 + 16 * (unsigned __int64)a1) )
  {
    MicrosecondCount = TcpQueryMicrosecondCount(a1, 0LL);
    return (PVOID)TcpDeferExecution(MicrosecondCount / 0x3E8, a1);
  }
  return result;
}
