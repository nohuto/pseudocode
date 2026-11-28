/*
 * XREFs of TcpValidateReceive @ 0x1C003F180
 * Callers:
 *     TcpNlClientReceiveDatagrams @ 0x1C003F120 (TcpNlClientReceiveDatagrams.c)
 *     IppDeliverListToProtocol @ 0x1C004BFC0 (IppDeliverListToProtocol.c)
 * Callees:
 *     InetInspectReceiveDiscard @ 0x1C0078E90 (InetInspectReceiveDiscard.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C013246C (TcpRecordSoftErrorDatagram.c)
 */

_BYTE *__fastcall TcpValidateReceive(__int64 a1, __int64 a2)
{
  int v4; // ecx
  __int64 v5; // rax
  struct _NET_BUFFER *v6; // rbx
  _BYTE *DataBuffer; // rbp
  ULONG v8; // esi
  ULONG DataLength; // r15d
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  ULONG v15; // ecx
  __int64 v16; // rax
  _DWORD *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // r9
  _QWORD v22[4]; // [rsp+40h] [rbp-48h] BYREF
  int v23; // [rsp+60h] [rbp-28h]
  int v24; // [rsp+64h] [rbp-24h]
  ULONG v25; // [rsp+68h] [rbp-20h]

  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  v4 = *(unsigned __int16 *)(a1 + 24);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 32) + 24LL) != 1 )
  {
    InetInspectReceiveDiscard(v4, 6, 0, 0, a2, 0, 1);
    goto LABEL_48;
  }
  v5 = *(_QWORD *)(a2 + 24);
  if ( (_WORD)v4 != 23 )
  {
    if ( *(_DWORD *)v5 )
      goto LABEL_4;
LABEL_36:
    InetInspectReceiveDiscard(v4, 6, 0, 0, a2, 0, 0);
    goto LABEL_48;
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
    goto LABEL_36;
  }
LABEL_4:
  v6 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  if ( v6->DataLength < 0x14 )
  {
    InetInspectReceiveDiscard(v4, 6, 0, 0, a2, 0, 2);
    goto LABEL_48;
  }
  DataBuffer = NdisGetDataBuffer(v6, 0x14u, (PVOID)(a2 + 88), 1u, 0);
  v8 = 4 * ((unsigned __int8)DataBuffer[12] >> 4);
  if ( v8 < 0x14 || v8 > v6->DataLength )
  {
    InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 6, 0, 0, a2, 0, 2);
    if ( TcpEstatsDataCount )
    {
      v21 = 8LL;
      goto LABEL_47;
    }
LABEL_48:
    _InterlockedIncrement((volatile signed __int32 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7)
                                                    + *(_QWORD *)(a1 + 128)
                                                    + 48));
    return 0LL;
  }
  if ( v8 > 0x14 && *(_DWORD *)(v6->Link.Region + 40) - v6->CurrentMdlOffset < v8 )
    DataBuffer = NdisGetDataBuffer(v6, v8, (PVOID)(a2 + 88), 1u, 0);
  DataLength = v6->DataLength;
  v10 = (_QWORD *)WfpNblInfoGet(*(_QWORD *)(a2 + 8));
  if ( v10 )
  {
    if ( v10 != MmBadPointer )
    {
      v18 = (_DWORD *)v10[3];
      if ( v18 )
      {
        if ( (*v18 & 0x100000) != 0 )
          goto LABEL_11;
      }
    }
  }
  v11 = *(_QWORD *)(a1 + 32);
  v12 = *(_QWORD *)(a2 + 8);
  v13 = *(_DWORD *)(v11 + 16);
  if ( v13 != 6 )
  {
    if ( v13 == 17 )
    {
      v20 = *(_DWORD *)(v12 + 144);
      if ( (v20 & 0x10) != 0 )
        goto LABEL_11;
      if ( (v20 & 2) != 0 )
        goto LABEL_43;
    }
    goto LABEL_26;
  }
  v14 = *(_DWORD *)(v12 + 144);
  if ( (v14 & 8) == 0 )
  {
    if ( (v14 & 1) != 0 )
      goto LABEL_43;
LABEL_26:
    v22[0] = *(_QWORD *)(a1 + 40);
    v22[1] = *(_QWORD *)(v12 + 8);
    v22[2] = *(_QWORD *)(a2 + 24);
    v22[3] = **(_QWORD **)(*(_QWORD *)(a2 + 32) + 16LL);
    v23 = *(_DWORD *)(v11 + 16);
    v19 = *(_QWORD *)(a1 + 48);
    v25 = DataLength;
    v24 = 0;
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(v19 + 8))(v22) == 0xFFFF )
      goto LABEL_11;
LABEL_43:
    InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 6, 0, 0, a2, 0, 3);
    if ( TcpEstatsDataCount )
    {
      v21 = 7LL;
LABEL_47:
      TcpRecordSoftErrorDatagram(a1, a2, DataBuffer, v21);
      goto LABEL_48;
    }
    goto LABEL_48;
  }
LABEL_11:
  v15 = v8 + v6->CurrentMdlOffset;
  if ( v15 >= *(_DWORD *)(v6->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v6, v8, 0, 0LL);
  }
  else
  {
    v6->DataOffset += v8;
    v6->DataLength -= v8;
    v6->CurrentMdlOffset = v15;
  }
  *(_DWORD *)(a2 + 48) += v8;
  v16 = *(_QWORD *)(a2 + 8);
  if ( (DataBuffer[13] & 8) != 0 )
    *(_DWORD *)(v16 + 136) |= 0x80000000;
  else
    *(_DWORD *)(v16 + 136) &= ~0x80000000;
  return DataBuffer;
}
