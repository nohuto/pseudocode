/*
 * XREFs of TcpValidateReceive @ 0x1C009357C
 * Callers:
 *     TcpReceive @ 0x1C004A720 (TcpReceive.c)
 * Callees:
 *     InetInspectReceiveDiscard @ 0x1C009F81C (InetInspectReceiveDiscard.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C0136F34 (TcpRecordSoftErrorDatagram.c)
 */

_BYTE *__fastcall TcpValidateReceive(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // r12
  int v6; // ecx
  __int64 v7; // rax
  struct _NET_BUFFER *v8; // rdi
  _BYTE *DataBuffer; // r14
  ULONG v10; // esi
  ULONG DataLength; // r15d
  _QWORD *v12; // rax
  _DWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  ULONG v18; // ecx
  __int64 v19; // rax
  bool v21; // zf
  int v22; // eax
  __int64 v23; // rax
  _QWORD v24[4]; // [rsp+40h] [rbp-58h] BYREF
  int v25; // [rsp+60h] [rbp-38h]
  int v26; // [rsp+64h] [rbp-34h]
  ULONG v27; // [rsp+68h] [rbp-30h]

  v4 = a3;
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  v6 = *(unsigned __int16 *)(a1 + 24);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 32) + 24LL) != 1 )
  {
    InetInspectReceiveDiscard(v6, 6, 0, 0, a2, 0, 1);
LABEL_49:
    ++*(_DWORD *)((v4 << 7) + *(_QWORD *)(a1 + 128) + 48);
    return 0LL;
  }
  v7 = *(_QWORD *)(a2 + 24);
  if ( (_WORD)v6 != 23 )
  {
    if ( *(_DWORD *)v7 )
      goto LABEL_4;
LABEL_35:
    InetInspectReceiveDiscard(v6, 6, 0, 0, a2, 0, 0);
    goto LABEL_49;
  }
  if ( !*(_WORD *)v7
    && !*(_WORD *)(v7 + 2)
    && !*(_WORD *)(v7 + 4)
    && !*(_WORD *)(v7 + 6)
    && !*(_WORD *)(v7 + 8)
    && !*(_WORD *)(v7 + 10)
    && !*(_WORD *)(v7 + 12)
    && !*(_WORD *)(v7 + 14) )
  {
    goto LABEL_35;
  }
LABEL_4:
  v8 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  if ( v8->DataLength < 0x14 )
  {
    InetInspectReceiveDiscard(v6, 6, 0, 0, a2, 0, 2);
    goto LABEL_49;
  }
  DataBuffer = NdisGetDataBuffer(v8, 0x14u, (PVOID)(a2 + 88), 1u, 0);
  v10 = 4 * ((unsigned __int8)DataBuffer[12] >> 4);
  if ( v10 < 0x14 || v10 > v8->DataLength )
  {
    InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 6, 0, 0, a2, 0, 2);
    if ( TcpEstatsDataCount )
      TcpRecordSoftErrorDatagram(a1, a2, DataBuffer, 8LL);
    goto LABEL_49;
  }
  if ( v10 > 0x14 && *(_DWORD *)(v8->Link.Region + 40) - v8->CurrentMdlOffset < v10 )
    DataBuffer = NdisGetDataBuffer(v8, v10, (PVOID)(a2 + 88), 1u, 0);
  DataLength = v8->DataLength;
  v12 = (_QWORD *)WfpNblInfoGet(*(_QWORD *)(a2 + 8));
  if ( !v12 || v12 == MmBadPointer )
    v13 = 0LL;
  else
    v13 = (_DWORD *)v12[3];
  if ( v13 && (*v13 & 0x100000) != 0 )
    goto LABEL_13;
  v14 = *(_QWORD *)(a1 + 32);
  v15 = *(_QWORD *)(a2 + 8);
  v16 = *(_DWORD *)(v14 + 16);
  if ( v16 != 6 )
  {
    if ( v16 != 17 )
      goto LABEL_43;
    v22 = *(_DWORD *)(v15 + 144);
    if ( (v22 & 0x10) != 0 )
      goto LABEL_13;
    v21 = (v22 & 2) == 0;
LABEL_42:
    if ( !v21 )
    {
LABEL_44:
      InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 6, 0, 0, a2, 0, 3);
      if ( TcpEstatsDataCount )
        TcpRecordSoftErrorDatagram(a1, a2, DataBuffer, 7LL);
      ++*((_QWORD *)TcpipGlobalCounters + 16 * v4 + 11);
      goto LABEL_49;
    }
LABEL_43:
    v24[0] = *(_QWORD *)(a1 + 40);
    v24[1] = *(_QWORD *)(v15 + 8);
    v24[2] = *(_QWORD *)(a2 + 24);
    v24[3] = **(_QWORD **)(*(_QWORD *)(a2 + 32) + 16LL);
    v25 = *(_DWORD *)(v14 + 16);
    v23 = *(_QWORD *)(a1 + 48);
    v27 = DataLength;
    v26 = 0;
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(v23 + 8))(v24) == 0xFFFF )
      goto LABEL_13;
    goto LABEL_44;
  }
  v17 = *(_DWORD *)(v15 + 144);
  if ( (v17 & 8) == 0 )
  {
    v21 = (v17 & 1) == 0;
    goto LABEL_42;
  }
LABEL_13:
  v18 = v10 + v8->CurrentMdlOffset;
  if ( v18 >= *(_DWORD *)(v8->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v8, v10, 0, 0LL);
  }
  else
  {
    v8->DataOffset += v10;
    v8->DataLength -= v10;
    v8->CurrentMdlOffset = v18;
  }
  *(_DWORD *)(a2 + 48) += v10;
  v19 = *(_QWORD *)(a2 + 8);
  if ( (DataBuffer[13] & 8) != 0 )
    *(_DWORD *)(v19 + 136) |= 0x80000000;
  else
    *(_DWORD *)(v19 + 136) &= ~0x80000000;
  return DataBuffer;
}
