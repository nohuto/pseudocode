/*
 * XREFs of UdpBeginDelivery @ 0x1C005F230
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C005DB10 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C005E610 (UdpDeliverDatagrams.c)
 *     UdpDiscardDatagrams @ 0x1C012FB74 (UdpDiscardDatagrams.c)
 * Callees:
 *     InetInspectReceiveDiscard @ 0x1C007C104 (InetInspectReceiveDiscard.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

_WORD *__fastcall UdpBeginDelivery(__int64 a1, __int64 a2)
{
  _WORD *result; // rax
  __int64 v5; // rdi
  int v6; // ecx
  _WORD *v7; // rax
  struct _NET_BUFFER *v8; // rdi
  __int64 v9; // rcx
  _WORD *DataBuffer; // rax
  _WORD *v11; // r14
  unsigned int v12; // r15d
  unsigned int v13; // ecx
  _QWORD *v14; // rax
  _DWORD *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  bool v20; // zf
  int v21; // eax
  __int64 v22; // rax
  __int64 v23; // rcx
  _QWORD v24[4]; // [rsp+40h] [rbp-48h] BYREF
  int v25; // [rsp+60h] [rbp-28h]
  int v26; // [rsp+64h] [rbp-24h]
  unsigned int v27; // [rsp+68h] [rbp-20h]

  result = *(_WORD **)(a2 + 72);
  if ( result )
    return result;
  v5 = *(_QWORD *)(a2 + 8);
  if ( *(int *)(v5 + 140) < 0 )
    return result;
  v6 = *(unsigned __int16 *)(a1 + 24);
  v7 = *(_WORD **)(a2 + 24);
  if ( (_WORD)v6 == 23 )
  {
    if ( *v7 || v7[1] || v7[2] || v7[3] || v7[4] || v7[5] || v7[6] || v7[7] )
      goto LABEL_12;
  }
  else if ( *(_DWORD *)v7 )
  {
    goto LABEL_12;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 32) + 24LL) != 4 )
  {
    InetInspectReceiveDiscard(v6, 17, 0, 0, a2, 0, 0);
    goto LABEL_14;
  }
LABEL_12:
  v8 = *(struct _NET_BUFFER **)(v5 + 8);
  if ( v8->DataLength < 8 )
  {
    InetInspectReceiveDiscard(v6, 17, 0, 0, a2, 0, 2);
LABEL_14:
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741811;
    v9 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    ++*(_DWORD *)(v9 + *(_QWORD *)(a1 + 128) + 12);
    return 0LL;
  }
  DataBuffer = NdisGetDataBuffer(v8, 8u, (PVOID)(a2 + 88), 1u, 0);
  v11 = DataBuffer;
  v12 = (unsigned __int16)__ROR2__(DataBuffer[2], 8);
  if ( v12 < 8 || v12 > v8->DataLength )
  {
    InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, a2, 0, 2);
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741811;
    goto LABEL_40;
  }
  if ( !DataBuffer[3] )
  {
    if ( *(_WORD *)(a1 + 24) != 23 )
      goto LABEL_22;
    goto LABEL_37;
  }
  v14 = (_QWORD *)WfpNblInfoGet(*(_QWORD *)(a2 + 8));
  if ( !v14 || v14 == MmBadPointer || (v15 = (_DWORD *)v14[3]) == 0LL || (*v15 & 0x100000) == 0 )
  {
    v16 = *(_QWORD *)(a1 + 32);
    v17 = *(_QWORD *)(a2 + 8);
    v18 = *(_DWORD *)(v16 + 16);
    if ( v18 == 6 )
    {
      v19 = *(_DWORD *)(v17 + 144);
      if ( (v19 & 8) != 0 )
        goto LABEL_22;
      v20 = (v19 & 1) == 0;
    }
    else
    {
      if ( v18 != 17 )
        goto LABEL_36;
      v21 = *(_DWORD *)(v17 + 144);
      if ( (v21 & 0x10) != 0 )
        goto LABEL_22;
      v20 = (v21 & 2) == 0;
    }
    if ( !v20 )
    {
LABEL_37:
      InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, a2, 0, 3);
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741761;
LABEL_40:
      v23 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(v23 + *(_QWORD *)(a1 + 128) + 12);
      return 0LL;
    }
LABEL_36:
    v24[0] = *(_QWORD *)(a1 + 40);
    v24[1] = *(_QWORD *)(v17 + 8);
    v24[2] = *(_QWORD *)(a2 + 24);
    v24[3] = **(_QWORD **)(*(_QWORD *)(a2 + 32) + 16LL);
    v25 = *(_DWORD *)(v16 + 16);
    v22 = *(_QWORD *)(a1 + 48);
    v27 = v12;
    v26 = 0;
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(v22 + 8))(v24) == 0xFFFF )
      goto LABEL_22;
    goto LABEL_37;
  }
LABEL_22:
  v13 = v8->CurrentMdlOffset + 8;
  if ( v13 >= *(_DWORD *)(v8->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v8, 8u, 0, 0LL);
    *(_DWORD *)(a2 + 48) += 8;
    result = v11;
  }
  else
  {
    v8->DataOffset += 8;
    result = v11;
    v8->DataLength -= 8;
    v8->CurrentMdlOffset = v13;
    *(_DWORD *)(a2 + 48) += 8;
  }
  *(_QWORD *)(a2 + 72) = v11;
  return result;
}
