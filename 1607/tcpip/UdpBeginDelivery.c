/*
 * XREFs of UdpBeginDelivery @ 0x1C001B804
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0036C10 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C0037B80 (UdpDeliverDatagrams.c)
 *     UdpDiscardDatagrams @ 0x1C0137B98 (UdpDiscardDatagrams.c)
 * Callees:
 *     InetChecksumDatagramAf @ 0x1C001B958 (InetChecksumDatagramAf.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C00576A4 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     InetInspectReceiveDiscard @ 0x1C0078E90 (InetInspectReceiveDiscard.c)
 */

_WORD *__fastcall UdpBeginDelivery(__int64 a1, __int64 a2)
{
  _WORD *result; // rax
  int v5; // r15d
  int v6; // r14d
  __int64 v7; // rbx
  const IN6_ADDR *v8; // rcx
  BOOLEAN v9; // al
  struct _NET_BUFFER *v10; // rbx
  _WORD *DataBuffer; // rax
  _WORD *v12; // rsi
  unsigned int v13; // r8d
  unsigned int v14; // ecx
  __int64 v15; // rcx

  result = *(_WORD **)(a2 + 72);
  v5 = -1073741811;
  v6 = 2;
  if ( result )
    return result;
  v7 = *(_QWORD *)(a2 + 8);
  if ( *(int *)(v7 + 140) < 0 )
    return 0LL;
  v8 = *(const IN6_ADDR **)(a2 + 24);
  if ( *(_WORD *)(a1 + 24) == 23 )
  {
    v9 = IN6_IS_ADDR_UNSPECIFIED(v8);
LABEL_6:
    if ( !v9 )
      goto LABEL_7;
    goto LABEL_18;
  }
  if ( *(_DWORD *)v8->u.Byte )
  {
    v9 = 0;
    goto LABEL_6;
  }
LABEL_18:
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 32) + 24LL) != 4 )
  {
    v6 = 0;
LABEL_25:
    InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, a2, 0, v6);
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = v5;
    v15 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    ++*(_DWORD *)(v15 + *(_QWORD *)(a1 + 128) + 12);
    return 0LL;
  }
LABEL_7:
  v10 = *(struct _NET_BUFFER **)(v7 + 8);
  if ( v10->DataLength < 8 )
    goto LABEL_25;
  DataBuffer = NdisGetDataBuffer(v10, 8u, (PVOID)(a2 + 88), 1u, 0);
  v12 = DataBuffer;
  v13 = (unsigned __int16)__ROR2__(DataBuffer[2], 8);
  if ( v13 < 8 || v13 > v10->DataLength )
    goto LABEL_25;
  if ( DataBuffer[3] )
  {
    if ( (unsigned int)InetChecksumDatagramAf(a1, a2) != 0xFFFF )
      v12 = 0LL;
  }
  else if ( *(_WORD *)(a1 + 24) == 23 )
  {
    v12 = 0LL;
  }
  if ( !v12 )
  {
    v6 = 3;
    v5 = -1073741761;
    goto LABEL_25;
  }
  v14 = v10->CurrentMdlOffset + 8;
  if ( v14 >= *(_DWORD *)(v10->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v10, 8u, 0, 0LL);
  }
  else
  {
    v10->DataOffset += 8;
    v10->DataLength -= 8;
    v10->CurrentMdlOffset = v14;
  }
  *(_DWORD *)(a2 + 48) += 8;
  result = v12;
  *(_QWORD *)(a2 + 72) = v12;
  return result;
}
