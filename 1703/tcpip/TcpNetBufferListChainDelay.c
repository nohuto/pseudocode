/*
 * XREFs of TcpNetBufferListChainDelay @ 0x1C00605DC
 * Callers:
 *     TcpTcbReceive @ 0x1C0024D80 (TcpTcbReceive.c)
 *     TcpDeliverReceive @ 0x1C0027D50 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0028160 (TcpDeliverDataToClient.c)
 *     TcpCovetNetBufferList @ 0x1C005F518 (TcpCovetNetBufferList.c)
 *     TcpIndicateData @ 0x1C005FEE0 (TcpIndicateData.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpTimeWaitTcbReceive @ 0x1C007754C (TcpTimeWaitTcbReceive.c)
 *     TcpInjectReceive @ 0x1C0122DF8 (TcpInjectReceive.c)
 *     TcpOffloadReceiveHandler @ 0x1C012E2C0 (TcpOffloadReceiveHandler.c)
 *     TcpSynTcbReceive @ 0x1C013085C (TcpSynTcbReceive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpNetBufferListChainDelay(__int64 a1, __int64 a2, unsigned int a3)
{
  char *v3; // r10
  unsigned __int64 v4; // r9

  v3 = (char *)qword_1C01E5298;
  v4 = (unsigned __int64)a3 << 6;
  if ( *(_QWORD *)((char *)qword_1C01E5298 + v4 + 40) )
    **(_QWORD **)((char *)qword_1C01E5298 + v4 + 48) = a1;
  else
    *(_QWORD *)((char *)qword_1C01E5298 + v4 + 40) = a1;
  *(_QWORD *)&v3[v4 + 48] = a2;
  return TcpScheduleFlushDelay(a3);
}
