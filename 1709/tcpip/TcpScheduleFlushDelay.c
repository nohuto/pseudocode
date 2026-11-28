/*
 * XREFs of TcpScheduleFlushDelay @ 0x1C009FFE4
 * Callers:
 *     TcpRetransmitTcbSend @ 0x1C002F9FC (TcpRetransmitTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpNetBufferListChainDelay @ 0x1C009FFA0 (TcpNetBufferListChainDelay.c)
 *     TcpPartitionDelay @ 0x1C013786C (TcpPartitionDelay.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C00AB2E4 (TcpDeferExecution.c)
 */

PVOID __fastcall TcpScheduleFlushDelay(unsigned int a1)
{
  PVOID result; // rax
  unsigned __int64 MicrosecondCount; // rax

  result = qword_1C01F7420;
  if ( !*((_DWORD *)qword_1C01F7420 + 16 * (unsigned __int64)a1) )
  {
    MicrosecondCount = TcpQueryMicrosecondCount(a1, 0);
    return (PVOID)TcpDeferExecution(MicrosecondCount / 0x3E8, a1);
  }
  return result;
}
