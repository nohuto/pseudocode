/*
 * XREFs of IppCreateClonePacketForRaw @ 0x1C007CE7C
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C0047EA0 (IppReceiveHeaderBatch.c)
 *     IppProcessDeliverList @ 0x1C007CF70 (IppProcessDeliverList.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     IppCreateClonePacket @ 0x1C006555C (IppCreateClonePacket.c)
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
 *     IppCopyNetBufferListInfo @ 0x1C009E97C (IppCopyNetBufferListInfo.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B8880 (IppCompleteAndFreePacketList.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     McTemplateK0ppqq @ 0x1C01772B0 (McTemplateK0ppqq.c)
 */

__int64 __fastcall IppCreateClonePacketForRaw(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  char v5; // r15
  _BYTE *v8; // r12
  __int64 v9; // rdi
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  int v14; // edx
  int v15; // r8d
  __int64 v16; // rcx
  unsigned __int8 v17; // r14
  __int64 ClonePacket; // rax
  int v19; // edx
  int v20; // r8d
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rcx
  char *v25; // rax
  char *v26; // rbx
  __int16 v27; // ax
  __int64 v28; // rcx

  v4 = *(_DWORD *)(a1 + 48);
  v5 = a3;
  if ( (int *)a2 == &Ipv4Global )
  {
    v8 = *(_BYTE **)(a1 + 272);
    if ( v8 )
    {
      if ( (unsigned __int8)(v8[9] - 50) <= 1u )
      {
        v17 = 4 * (*v8 & 0xF);
        ClonePacket = IppCreateClonePacket(a1, a2, a3, a4);
        v9 = ClonePacket;
        if ( ClonePacket )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
          {
            McTemplateK0ppqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v19,
              v20,
              *(_QWORD *)(a1 + 8),
              *(_QWORD *)(ClonePacket + 8),
              *(_WORD *)(a1 + 104),
              *(_WORD *)(a2 + 28));
          }
          v22 = *(_QWORD *)(v9 + 8);
          *(_QWORD *)(v9 + 72) = 0LL;
          if ( NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v22 + 8), v17, 0) >= 0 )
          {
            v23 = *(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL);
            v24 = *(_QWORD *)(v23 + 8);
            if ( (*(_BYTE *)(v24 + 10) & 5) != 0 )
              v25 = *(char **)(v24 + 24);
            else
              v25 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v24, 0, MmCached, 0LL, 0, 0x40000000u);
            v26 = &v25[*(unsigned int *)(v23 + 16)];
            memmove(v26, v8, v17);
            v26[9] = *(_BYTE *)(a1 + 44);
            v27 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) + 24LL);
            *((_WORD *)v26 + 5) = 0;
            *((_WORD *)v26 + 1) = __ROR2__(v27, 8);
            v28 = *(_QWORD *)(v9 + 8);
            *(_BYTE *)(v9 + 177) &= ~0x80u;
            *(_QWORD *)(v9 + 272) = v26;
            NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(v28 + 8), v17);
            *(_DWORD *)(v9 + 48) = v17;
            if ( v5 )
            {
              IppCopyNetBufferListInfo(*(_QWORD *)(v9 + 8), *(_QWORD *)(a1 + 8));
              IppCompleteAndFreePacketList(a1, 0LL);
            }
            return v9;
          }
          if ( v5 )
            IppCompleteAndFreePacketList(a1, 0LL);
          v21 = v9;
        }
        else
        {
          if ( !v5 )
            return 0LL;
          v21 = a1;
        }
        IppCompleteAndFreePacketList(v21, 0LL);
        return 0LL;
      }
    }
  }
  if ( (_BYTE)a3 )
  {
    v9 = a1;
    *(_QWORD *)(a1 + 72) = 0LL;
    return v9;
  }
  NetioRetreatNetBufferList(*(_QWORD *)(a1 + 8), v4, 0LL);
  v13 = IppCreateClonePacket(a1, a2, v11, v12);
  v9 = v13;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    McTemplateK0ppqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v14,
      v15,
      *(_QWORD *)(a1 + 8),
      *(_QWORD *)(v13 + 8),
      *(_WORD *)(a1 + 104),
      *(_WORD *)(a2 + 28));
  NetioAdvanceNetBufferList(*(_QWORD *)(a1 + 8), v4);
  if ( v9 )
  {
    v16 = *(_QWORD *)(v9 + 8);
    *(_QWORD *)(v9 + 72) = 0LL;
    NetioAdvanceNetBufferList(v16, v4);
    *(_DWORD *)(v9 + 48) = v4;
    return v9;
  }
  return 0LL;
}
