/*
 * XREFs of Ipv6pProcessOptions @ 0x1C0019598
 * Callers:
 *     Ipv6pValidateNetBuffer @ 0x1C004DD60 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pReceiveDestinationOptions @ 0x1C01833D0 (Ipv6pReceiveDestinationOptions.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     IppSendError @ 0x1C0029128 (IppSendError.c)
 *     IppDiscardReceivedPackets @ 0x1C0051C70 (IppDiscardReceivedPackets.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 */

__int64 __fastcall Ipv6pProcessOptions(__int64 a1)
{
  char v1; // bp
  unsigned int v3; // r14d
  char v4; // si
  __int64 v5; // rbx
  char v6; // r13
  unsigned __int8 *DataBuffer; // rax
  unsigned int v8; // edx
  unsigned __int8 *v9; // r12
  unsigned int v10; // r15d
  unsigned int v11; // esi
  unsigned int v12; // ecx
  ULONG v13; // eax
  unsigned __int8 *v14; // rax
  unsigned __int8 v15; // r8
  __int64 v16; // rdx
  ULONG v17; // ebp
  char v18; // al
  ULONG v19; // ecx
  unsigned int v21; // ebx
  unsigned __int32 v22; // r8d
  unsigned int v23; // ecx
  unsigned int v24; // edx
  unsigned int v25; // r15d
  int v26; // ecx
  int v27; // r9d
  char v28; // [rsp+41h] [rbp-47h]
  __int16 v29; // [rsp+44h] [rbp-44h] BYREF
  _WORD Storage[2]; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v31[12]; // [rsp+4Ch] [rbp-3Ch] BYREF

  v1 = 1;
  v28 = 0;
  v3 = 6;
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v6 = 0;
  v29 = 0;
  Storage[0] = 0;
  if ( *(_DWORD *)(v5 + 24) < 2u
    || (DataBuffer = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v5, 2u, &v29, 1u, 0),
        v8 = *(_DWORD *)(v5 + 24),
        v9 = DataBuffer,
        v10 = 8 * DataBuffer[1] + 8,
        v8 < v10) )
  {
    v21 = 4;
    v3 = 5;
    goto LABEL_51;
  }
  v11 = 8 * DataBuffer[1] + 6;
  v12 = *(_DWORD *)(v5 + 16) + 2;
  if ( v12 >= *(_DWORD *)(*(_QWORD *)(v5 + 8) + 40LL) )
  {
    NdisAdvanceNetBufferDataStart((PNET_BUFFER)v5, 2u, 0, 0LL);
  }
  else
  {
    *(_DWORD *)(v5 + 40) += 2;
    *(_DWORD *)(v5 + 24) = v8 - 2;
    *(_DWORD *)(v5 + 16) = v12;
  }
  if ( v10 == 2 )
  {
LABEL_24:
    *(_DWORD *)(a1 + 48) += v10;
    *(_DWORD *)(a1 + 44) = *v9;
    return 127LL;
  }
  while ( 1 )
  {
    v13 = 2;
    if ( v11 <= 2 )
      v13 = v11;
    v14 = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v5, v13, Storage, 1u, 0);
    v15 = *v14;
    if ( *v14 )
    {
      if ( v11 < 2 )
        goto LABEL_60;
      v16 = v14[1];
      if ( v11 < (unsigned __int64)(v16 + 2) )
        goto LABEL_60;
      v17 = v16 + 2;
    }
    else
    {
      v17 = 1;
    }
    if ( v15 <= 1u )
      goto LABEL_22;
    if ( v15 == 5 )
    {
      if ( *(_DWORD *)(a1 + 44) )
        goto LABEL_49;
      if ( v17 != 4 )
        goto LABEL_60;
      v18 = *(_BYTE *)(a1 + 177);
      if ( (v18 & 2) != 0 )
        goto LABEL_49;
      *(_BYTE *)(a1 + 177) = v18 | 2;
      goto LABEL_18;
    }
    if ( v15 == 0xC2 )
      break;
    switch ( v15 & 0xC0 )
    {
      case 64:
        v1 = 0;
        v6 = 2;
        goto LABEL_50;
      case 128:
        v28 = 1;
LABEL_48:
        v6 = 2;
LABEL_49:
        v1 = 1;
        goto LABEL_50;
      case 192:
        goto LABEL_48;
    }
LABEL_22:
    if ( v17 )
      goto LABEL_18;
LABEL_20:
    v11 -= v17;
    if ( !v11 )
      goto LABEL_24;
  }
  if ( *(_DWORD *)(a1 + 44) )
    goto LABEL_49;
  if ( v17 != 6 )
    goto LABEL_60;
  if ( (*(_BYTE *)(a1 + 177) & 4) != 0 )
    goto LABEL_61;
  if ( *(_WORD *)(*(_QWORD *)(a1 + 272) + 4LL) )
    goto LABEL_49;
  v22 = _byteswap_ulong(*(_DWORD *)((char *)NdisGetDataBuffer((PNET_BUFFER)v5, 6u, v31, 1u, 0) + 2));
  if ( v22 <= 0xFFFF )
    goto LABEL_46;
  *(_BYTE *)(a1 + 177) |= 4u;
  v23 = *(_DWORD *)(v5 + 24);
  v24 = v10 - v11;
  if ( v23 >= v22 - (v10 - v11) )
  {
    *(_DWORD *)(v5 + 24) = v22 - v24;
    *(_DWORD *)(v5 + 88) += v24 + v23 - v22;
LABEL_18:
    v19 = v17 + *(_DWORD *)(v5 + 16);
    if ( v19 >= *(_DWORD *)(*(_QWORD *)(v5 + 8) + 40LL) )
    {
      NdisAdvanceNetBufferDataStart((PNET_BUFFER)v5, v17, 0, 0LL);
    }
    else
    {
      *(_DWORD *)(v5 + 40) += v17;
      *(_DWORD *)(v5 + 24) -= v17;
      *(_DWORD *)(v5 + 16) = v19;
    }
    goto LABEL_20;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_670f19e1ab213eceb4af716a68c03d07_Traceguids);
  }
  v3 = 5;
LABEL_46:
  NetioAdvanceNetBuffer(v5, 1LL);
  --v11;
LABEL_60:
  NetioAdvanceNetBuffer(v5, 1LL);
  --v11;
LABEL_61:
  v1 = 1;
LABEL_50:
  v25 = v10 - v11;
  v4 = v28;
  *(_DWORD *)(a1 + 48) += v25;
  v21 = *(_DWORD *)(a1 + 48);
LABEL_51:
  *(_DWORD *)(a1 + 44) = 59;
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_670f19e1ab213eceb4af716a68c03d07_Traceguids);
  }
  if ( !(unsigned int)IppDiscardReceivedPackets(&Ipv6Global, v3, a1, 0LL) && v1 )
  {
    LOBYTE(v27) = 4;
    LOBYTE(v26) = 1;
    IppSendError(v26, (unsigned int)&Ipv6Global, a1, v27, v6, _byteswap_ulong(v21), v4);
  }
  return v3;
}
