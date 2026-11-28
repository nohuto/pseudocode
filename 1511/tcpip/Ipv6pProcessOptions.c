/*
 * XREFs of Ipv6pProcessOptions @ 0x1C01750A8
 * Callers:
 *     Ipv6pValidateNetBuffer @ 0x1C006E8E0 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pReceiveDestinationOptions @ 0x1C0175B10 (Ipv6pReceiveDestinationOptions.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     IppDiscardReceivedPackets @ 0x1C007407C (IppDiscardReceivedPackets.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     IppSendErrorList @ 0x1C015AFD8 (IppSendErrorList.c)
 */

__int64 __fastcall Ipv6pProcessOptions(__int64 a1)
{
  char v1; // bp
  unsigned int v3; // r14d
  char v4; // r15
  __int64 v5; // rsi
  char v6; // r13
  unsigned int v7; // edi
  unsigned __int8 *DataBuffer; // r12
  int v9; // eax
  unsigned int v10; // r15d
  unsigned int v11; // edi
  ULONG v12; // eax
  unsigned __int8 *v13; // rax
  unsigned __int8 v14; // r8
  ULONG v15; // ebp
  __int64 v16; // rdx
  unsigned __int32 v17; // r8d
  unsigned int v18; // ecx
  unsigned int v19; // edx
  char v20; // al
  char v22; // [rsp+41h] [rbp-47h]
  __int16 Storage; // [rsp+44h] [rbp-44h] BYREF
  _WORD v24[2]; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v25[12]; // [rsp+4Ch] [rbp-3Ch] BYREF

  v1 = 1;
  v22 = 0;
  v3 = 6;
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v6 = 0;
  Storage = 0;
  v24[0] = 0;
  if ( *(_DWORD *)(v5 + 24) < 2u )
  {
    v7 = 4;
    v3 = 5;
    goto LABEL_44;
  }
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v5, 2u, &Storage, 1u, 0);
  v9 = DataBuffer[1];
  v10 = 8 * v9 + 8;
  if ( *(_DWORD *)(v5 + 24) < v10 )
  {
    v7 = 4;
    v3 = 5;
    goto LABEL_43;
  }
  v11 = 8 * v9 + 6;
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 2u);
  if ( !v11 )
  {
LABEL_55:
    *(_DWORD *)(a1 + 48) += v10;
    *(_DWORD *)(a1 + 44) = *DataBuffer;
    return 127LL;
  }
  while ( 1 )
  {
    v12 = 2;
    if ( v11 <= 2 )
      v12 = v11;
    v13 = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v5, v12, v24, 1u, 0);
    v14 = *v13;
    if ( *v13 )
    {
      if ( v11 < 2 )
        goto LABEL_53;
      v16 = v13[1];
      if ( v11 < (unsigned __int64)(v16 + 2) )
        goto LABEL_53;
      v15 = v16 + 2;
    }
    else
    {
      v15 = 1;
    }
    if ( v14 <= 1u )
      goto LABEL_31;
    if ( v14 == 5 )
    {
      if ( *(_DWORD *)(a1 + 44) )
        goto LABEL_41;
      if ( v15 != 4 )
        goto LABEL_53;
      v20 = *(_BYTE *)(a1 + 177);
      if ( (v20 & 2) != 0 )
        goto LABEL_41;
      *(_BYTE *)(a1 + 177) = v20 | 2;
      goto LABEL_31;
    }
    if ( v14 == 0xC2 )
      break;
    switch ( v14 & 0xC0 )
    {
      case 64:
        v1 = 0;
        v6 = 2;
        goto LABEL_42;
      case 128:
        v22 = 1;
LABEL_40:
        v6 = 2;
LABEL_41:
        v1 = 1;
        goto LABEL_42;
      case 192:
        goto LABEL_40;
    }
LABEL_31:
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, v15);
    v11 -= v15;
    if ( !v11 )
      goto LABEL_55;
  }
  if ( *(_DWORD *)(a1 + 44) )
    goto LABEL_41;
  if ( v15 != 6 )
    goto LABEL_53;
  if ( (*(_BYTE *)(a1 + 177) & 4) != 0 )
    goto LABEL_54;
  if ( *(_WORD *)(*(_QWORD *)(a1 + 272) + 4LL) )
    goto LABEL_41;
  v17 = _byteswap_ulong(*(_DWORD *)((char *)NdisGetDataBuffer((PNET_BUFFER)v5, 6u, v25, 1u, 0) + 2));
  if ( v17 <= 0xFFFF )
    goto LABEL_38;
  *(_BYTE *)(a1 + 177) |= 4u;
  v18 = *(_DWORD *)(v5 + 24);
  v19 = v10 - v11;
  if ( v18 >= v17 - (v10 - v11) )
  {
    *(_DWORD *)(v5 + 24) = v17 - v19;
    *(_DWORD *)(v5 + 88) += v19 + v18 - v17;
    goto LABEL_31;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_f5182e6721ff4520bfc7fe718c19fe1d_Traceguids);
  }
  v3 = 5;
LABEL_38:
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 1u);
  --v11;
LABEL_53:
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 1u);
  --v11;
LABEL_54:
  v1 = 1;
LABEL_42:
  *(_DWORD *)(a1 + 48) += v10 - v11;
  v7 = *(_DWORD *)(a1 + 48);
LABEL_43:
  v4 = v22;
LABEL_44:
  *(_DWORD *)(a1 + 44) = 59;
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_f5182e6721ff4520bfc7fe718c19fe1d_Traceguids);
  }
  if ( !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv6Global, v3, a1, 0LL) )
  {
    if ( v1 )
      IppSendErrorList(1, (__int64)&Ipv6Global, (_QWORD *)a1, 4, v6, _byteswap_ulong(v7), v4);
  }
  return v3;
}
