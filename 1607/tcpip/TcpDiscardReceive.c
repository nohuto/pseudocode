/*
 * XREFs of TcpDiscardReceive @ 0x1C0131BFC
 * Callers:
 *     TcpTimeWaitTcbReceive @ 0x1C0001990 (TcpTimeWaitTcbReceive.c)
 *     TcpTcbReceive @ 0x1C0042C80 (TcpTcbReceive.c)
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     TcpInspectListenerReceive @ 0x1C0132194 (TcpInspectListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C0132560 (TcpSynTcbReceive.c)
 *     TcpTcbReplayReceive @ 0x1C01329EC (TcpTcbReplayReceive.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0014CE8 (NetioRetreatNetBuffer.c)
 *     TcpResetSend @ 0x1C00BAA98 (TcpResetSend.c)
 *     InetInspectRespondDatagram @ 0x1C0118984 (InetInspectRespondDatagram.c)
 *     TcpLogPacketDiscard @ 0x1C0132350 (TcpLogPacketDiscard.c)
 */

int __fastcall TcpDiscardReceive(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  _UNKNOWN **v5; // rax
  unsigned int LockArray_high; // r15d
  __int64 v9; // rdi
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // r8d
  unsigned __int64 v16; // rcx
  ULONG v17; // ebx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  v5 = &retaddr;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = a2;
  if ( a2 != a3 )
  {
    while ( 1 )
    {
      v11 = 7LL;
      v12 = *(_QWORD *)(v9 + 72);
      if ( a4 == 1073741862 )
        v11 = 4LL;
      *(_DWORD *)(*(_QWORD *)(v9 + 8) + 140LL) = a4;
      TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), v9, v11);
      if ( !a5 )
        break;
      v5 = *(_UNKNOWN ***)(a1 + 128);
      v15 = 0;
      v16 = (unsigned __int64)LockArray_high << 7;
      ++*(_DWORD *)((char *)v5 + v16 + 72);
      if ( (*(_BYTE *)(v12 + 13) & 4) == 0 )
      {
        v5 = *(_UNKNOWN ***)(a1 + 128);
        ++*(_DWORD *)((char *)v5 + v16 + 76);
LABEL_8:
        if ( (*(_BYTE *)(v12 + 13) & 4) == 0 && v15 == 1 )
          LODWORD(v5) = TcpResetSend(
                          v12,
                          (_QWORD *)a1,
                          *(_QWORD *)(v9 + 32),
                          *(_QWORD *)(v9 + 24),
                          *(_DWORD *)(v9 + 20),
                          *(_BYTE *)(v9 + 16) & 1);
      }
      if ( (*(_BYTE *)(v9 + 16) & 8) == 0 )
      {
        v5 = *(_UNKNOWN ***)(v9 + 72);
        if ( v5 )
        {
          v17 = 4 * (*((unsigned __int8 *)v5 + 12) >> 4);
          LODWORD(v5) = NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v9 + 8) + 8LL), v17, 0);
          *(_DWORD *)(v9 + 48) -= v17;
        }
      }
      v9 = *(_QWORD *)v9;
      if ( v9 == a3 )
        return (int)v5;
    }
    LODWORD(v5) = InetInspectRespondDatagram(
                    v13,
                    *(_WORD *)(a1 + 24),
                    v14,
                    *(_WORD *)(v12 + 2),
                    *(_WORD *)v12,
                    v9,
                    4 * (*(unsigned __int8 *)(v12 + 12) >> 4));
    v15 = (int)v5;
    goto LABEL_8;
  }
  return (int)v5;
}
