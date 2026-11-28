/*
 * XREFs of TcpDiscardReceive @ 0x1C01367F8
 * Callers:
 *     TcpTcbReceive @ 0x1C0054FF0 (TcpTcbReceive.c)
 *     TcpListenerReceive @ 0x1C008CD9C (TcpListenerReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C009D914 (TcpTimeWaitTcbReceive.c)
 *     TcpInspectListenerReceive @ 0x1C0136D54 (TcpInspectListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C0137058 (TcpSynTcbReceive.c)
 *     TcpTcbReplayReceive @ 0x1C0137500 (TcpTcbReplayReceive.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
 *     TcpResetSend @ 0x1C00A6460 (TcpResetSend.c)
 *     TcpLogPacketDiscard @ 0x1C00AAB6C (TcpLogPacketDiscard.c)
 *     InetInspectRespondDatagram @ 0x1C011D1BC (InetInspectRespondDatagram.c)
 */

int __fastcall TcpDiscardReceive(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  _UNKNOWN **v5; // rax
  unsigned int LockArray_high; // r12d
  __int64 v9; // rdi
  char v11; // bp
  __int64 v12; // rbx
  __int64 v13; // r9
  int v14; // r8d
  unsigned __int64 v15; // rcx
  ULONG v16; // ebx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  v5 = &retaddr;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = a2;
  if ( a2 != a3 )
  {
    v11 = 4;
    if ( a4 != 1073741862 )
      v11 = 7;
    while ( 1 )
    {
      v12 = *(_QWORD *)(v9 + 72);
      *(_DWORD *)(*(_QWORD *)(v9 + 8) + 140LL) = a4;
      TcpLogPacketDiscard(*(_WORD *)(a1 + 24), v9, v11);
      if ( !a5 )
        break;
      v5 = *(_UNKNOWN ***)(a1 + 128);
      v14 = 0;
      v15 = (unsigned __int64)LockArray_high << 7;
      ++*(_DWORD *)((char *)v5 + v15 + 72);
      if ( (*(_BYTE *)(v12 + 13) & 4) == 0 )
      {
        v5 = *(_UNKNOWN ***)(a1 + 128);
        ++*(_DWORD *)((char *)v5 + v15 + 76);
LABEL_8:
        if ( (*(_BYTE *)(v12 + 13) & 4) == 0 && v14 == 1 )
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
          v16 = 4 * (*((unsigned __int8 *)v5 + 12) >> 4);
          LODWORD(v5) = NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v9 + 8) + 8LL), v16, 0);
          *(_DWORD *)(v9 + 48) -= v16;
        }
      }
      v9 = *(_QWORD *)v9;
      if ( v9 == a3 )
        return (int)v5;
    }
    LODWORD(v5) = InetInspectRespondDatagram(
                    0LL,
                    0,
                    *(_WORD *)(a1 + 24),
                    v13,
                    *(_WORD *)(v12 + 2),
                    *(_WORD *)v12,
                    v9,
                    4 * (*(unsigned __int8 *)(v12 + 12) >> 4));
    v14 = (int)v5;
    goto LABEL_8;
  }
  return (int)v5;
}
