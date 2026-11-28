/*
 * XREFs of TcpValidateReceive @ 0x1C006BC40
 * Callers:
 *     TcpNlClientReceiveDatagrams @ 0x1C006BBE0 (TcpNlClientReceiveDatagrams.c)
 * Callees:
 *     InetInspectReceiveDiscard @ 0x1C007C104 (InetInspectReceiveDiscard.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C012BBD8 (TcpRecordSoftErrorDatagram.c)
 */

_BYTE *__fastcall TcpValidateReceive(__int64 a1, __int64 a2)
{
  int v4; // ecx
  __int64 v5; // rax
  struct _NET_BUFFER *v6; // rdi
  _BYTE *DataBuffer; // r14
  ULONG v8; // esi
  ULONG DataLength; // r15d
  _QWORD *v10; // rax
  _DWORD *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  int v15; // eax
  bool v16; // zf
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // r9
  ULONG v20; // ecx
  __int64 v21; // rax
  _QWORD v23[4]; // [rsp+40h] [rbp-48h] BYREF
  int v24; // [rsp+60h] [rbp-28h]
  int v25; // [rsp+64h] [rbp-24h]
  ULONG v26; // [rsp+68h] [rbp-20h]

  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  v4 = *(unsigned __int16 *)(a1 + 24);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 32) + 24LL) != 1 )
  {
    InetInspectReceiveDiscard(v4, 6, 0, 0, a2, 0, 1);
LABEL_45:
    _InterlockedIncrement((volatile signed __int32 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7)
                                                    + *(_QWORD *)(a1 + 128)
                                                    + 48));
    return 0LL;
  }
  v5 = *(_QWORD *)(a2 + 24);
  if ( (_WORD)v4 != 23 )
  {
    if ( *(_DWORD *)v5 )
      goto LABEL_12;
LABEL_15:
    InetInspectReceiveDiscard(v4, 6, 0, 0, a2, 0, 0);
    goto LABEL_45;
  }
  if ( !*(_WORD *)v5
    && !*(_WORD *)(v5 + 2)
    && !*(_WORD *)(v5 + 4)
    && !*(_WORD *)(v5 + 6)
    && !*(_WORD *)(v5 + 8)
    && !*(_WORD *)(v5 + 10)
    && !*(_WORD *)(v5 + 12)
    && !*(_WORD *)(v5 + 14) )
  {
    goto LABEL_15;
  }
LABEL_12:
  v6 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  if ( v6->DataLength < 0x14 )
  {
    InetInspectReceiveDiscard(v4, 6, 0, 0, a2, 0, 2);
    goto LABEL_45;
  }
  DataBuffer = NdisGetDataBuffer(v6, 0x14u, (PVOID)(a2 + 88), 1u, 0);
  v8 = 4 * ((unsigned __int8)DataBuffer[12] >> 4);
  if ( v8 < 0x14 || v8 > v6->DataLength )
  {
    InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 6, 0, 0, a2, 0, 2);
    if ( !TcpEstatsDataCount )
      goto LABEL_45;
    v19 = 8LL;
    goto LABEL_44;
  }
  if ( v8 > 0x14 && *(_DWORD *)(v6->Link.Region + 40) - v6->CurrentMdlOffset < v8 )
    DataBuffer = NdisGetDataBuffer(v6, v8, (PVOID)(a2 + 88), 1u, 0);
  DataLength = v6->DataLength;
  v10 = (_QWORD *)WfpNblInfoGet(*(_QWORD *)(a2 + 8));
  if ( v10 )
  {
    if ( v10 != MmBadPointer )
    {
      v11 = (_DWORD *)v10[3];
      if ( v11 )
      {
        if ( (*v11 & 0x100000) != 0 )
          goto LABEL_35;
      }
    }
  }
  v12 = *(_QWORD *)(a1 + 32);
  v13 = *(_QWORD *)(a2 + 8);
  v14 = *(_DWORD *)(v12 + 16);
  if ( v14 == 6 )
  {
    v15 = *(_DWORD *)(v13 + 144);
    if ( (v15 & 8) != 0 )
      goto LABEL_35;
    v16 = (v15 & 1) == 0;
    goto LABEL_31;
  }
  if ( v14 == 17 )
  {
    v17 = *(_DWORD *)(v13 + 144);
    if ( (v17 & 0x10) != 0 )
      goto LABEL_35;
    v16 = (v17 & 2) == 0;
LABEL_31:
    if ( !v16 )
    {
LABEL_33:
      InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 6, 0, 0, a2, 0, 3);
      if ( !TcpEstatsDataCount )
        goto LABEL_45;
      v19 = 7LL;
LABEL_44:
      TcpRecordSoftErrorDatagram(a1, a2, DataBuffer, v19);
      goto LABEL_45;
    }
  }
  v23[0] = *(_QWORD *)(a1 + 40);
  v23[1] = *(_QWORD *)(v13 + 8);
  v23[2] = *(_QWORD *)(a2 + 24);
  v23[3] = **(_QWORD **)(*(_QWORD *)(a2 + 32) + 16LL);
  v24 = *(_DWORD *)(v12 + 16);
  v18 = *(_QWORD *)(a1 + 48);
  v26 = DataLength;
  v25 = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD *))(v18 + 8))(v23) != 0xFFFF )
    goto LABEL_33;
LABEL_35:
  v20 = v8 + v6->CurrentMdlOffset;
  if ( v20 >= *(_DWORD *)(v6->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v6, v8, 0, 0LL);
  }
  else
  {
    v6->DataOffset += v8;
    v6->DataLength -= v8;
    v6->CurrentMdlOffset = v20;
  }
  *(_DWORD *)(a2 + 48) += v8;
  v21 = *(_QWORD *)(a2 + 8);
  if ( (DataBuffer[13] & 8) != 0 )
    *(_DWORD *)(v21 + 136) |= 0x80000000;
  else
    *(_DWORD *)(v21 + 136) &= ~0x80000000;
  return DataBuffer;
}
