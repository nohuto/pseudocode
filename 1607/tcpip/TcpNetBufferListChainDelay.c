/*
 * XREFs of TcpNetBufferListChainDelay @ 0x1C0002B6C
 * Callers:
 *     TcpTimeWaitTcbReceive @ 0x1C0001990 (TcpTimeWaitTcbReceive.c)
 *     TcpCovetNetBufferList @ 0x1C00020AC (TcpCovetNetBufferList.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReceive @ 0x1C0042C80 (TcpTcbReceive.c)
 *     TcpDeliverReceive @ 0x1C00459B0 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0045C70 (TcpDeliverDataToClient.c)
 *     TcpInjectReceive @ 0x1C0123984 (TcpInjectReceive.c)
 *     TcpOffloadReceiveHandler @ 0x1C012FF00 (TcpOffloadReceiveHandler.c)
 *     TcpSynTcbReceive @ 0x1C0132560 (TcpSynTcbReceive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpNetBufferListChainDelay(__int64 a1, __int64 a2, unsigned int a3)
{
  char *v3; // r10
  unsigned __int64 v4; // r9

  v3 = (char *)qword_1C01D01E0;
  v4 = (unsigned __int64)a3 << 6;
  if ( *(_QWORD *)((char *)qword_1C01D01E0 + v4 + 40) )
    **(_QWORD **)((char *)qword_1C01D01E0 + v4 + 48) = a1;
  else
    *(_QWORD *)((char *)qword_1C01D01E0 + v4 + 40) = a1;
  *(_QWORD *)&v3[v4 + 48] = a2;
  return TcpScheduleFlushDelay(a3);
}
