/*
 * XREFs of TcpNetBufferListChainDelay @ 0x1C009FFA0
 * Callers:
 *     TcpTcbReceive @ 0x1C0054FF0 (TcpTcbReceive.c)
 *     TcpDeliverReceive @ 0x1C0058100 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0058410 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpTimeWaitTcbReceive @ 0x1C009D914 (TcpTimeWaitTcbReceive.c)
 *     TcpCovetNetBufferList @ 0x1C009FE48 (TcpCovetNetBufferList.c)
 *     TcpInjectReceive @ 0x1C0127E64 (TcpInjectReceive.c)
 *     TcpOffloadReceiveHandler @ 0x1C01349C0 (TcpOffloadReceiveHandler.c)
 *     TcpSynTcbReceive @ 0x1C0137058 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpScheduleFlushDelay @ 0x1C009FFE4 (TcpScheduleFlushDelay.c)
 */

__int64 __fastcall TcpNetBufferListChainDelay(__int64 a1, __int64 a2, __int64 a3)
{
  char *v3; // r10
  unsigned __int64 v4; // r9

  v3 = (char *)qword_1C01F7420;
  v4 = (unsigned __int64)(unsigned int)a3 << 6;
  if ( *(_QWORD *)((char *)qword_1C01F7420 + v4 + 40) )
    **(_QWORD **)((char *)qword_1C01F7420 + v4 + 48) = a1;
  else
    *(_QWORD *)((char *)qword_1C01F7420 + v4 + 40) = a1;
  *(_QWORD *)&v3[v4 + 48] = a2;
  return TcpScheduleFlushDelay((unsigned int)a3, a2, a3);
}
