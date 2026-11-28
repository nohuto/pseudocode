/*
 * XREFs of Ipv6pProcessOptions @ 0x1C019A220
 * Callers:
 *     Ipv6pValidateNetBuffer @ 0x1C0021D70 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pReceiveDestinationOptions @ 0x1C019C090 (Ipv6pReceiveDestinationOptions.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     IppDiscardReceivedPackets @ 0x1C007D3D4 (IppDiscardReceivedPackets.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     IppSendErrorList @ 0x1C0176DF0 (IppSendErrorList.c)
 */

__int64 __fastcall Ipv6pProcessOptions(__int64 a1)
{
  unsigned int v1; // ebp
  char v2; // r14
  char v4; // r15
  __int64 v5; // rsi
  unsigned __int8 v6; // r13
  unsigned int v7; // edi
  unsigned __int8 *DataBuffer; // r12
  int v9; // eax
  unsigned int v10; // r15d
  unsigned int v11; // edi
  ULONG v12; // edx
  unsigned __int8 *v13; // rax
  unsigned __int8 v14; // r8
  ULONG v15; // r14d
  __int64 v16; // rdx
  unsigned __int32 v17; // r8d
  unsigned int v18; // ecx
  unsigned int v19; // edx
  char v20; // al
  char v22; // [rsp+41h] [rbp-47h]
  __int16 Storage; // [rsp+44h] [rbp-44h] BYREF
  _WORD v24[2]; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v25[12]; // [rsp+4Ch] [rbp-3Ch] BYREF

  v1 = 6;
  v22 = 0;
  v2 = 1;
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v6 = 0;
  Storage = 0;
  v24[0] = 0;
  if ( *(_DWORD *)(v5 + 24) < 2u )
  {
    v1 = 5;
    v7 = 4;
LABEL_44:
    *(_DWORD *)(a1 + 44) = 59;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_670f19e1ab213eceb4af716a68c03d07_Traceguids);
    }
    if ( !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv6Global, v1, a1, 0LL) )
    {
      if ( v2 )
        IppSendErrorList(1, (__int64)&Ipv6Global, (_QWORD *)a1, 4u, v6, _byteswap_ulong(v7), v4);
    }
    return v1;
  }
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v5, 2u, &Storage, 1u, 0);
  v9 = DataBuffer[1];
  v10 = 8 * v9 + 8;
  if ( *(_DWORD *)(v5 + 24) < v10 )
  {
    v1 = 5;
    v7 = 4;
LABEL_43:
    v4 = v22;
    goto LABEL_44;
  }
  v11 = 8 * v9 + 6;
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 2u);
  do
  {
    v12 = v11;
    if ( v11 > 2 )
      v12 = 2;
    v13 = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v5, v12, v24, 1u, 0);
    v14 = *v13;
    if ( *v13 )
    {
      if ( v11 < 2 )
        goto LABEL_54;
      v16 = v13[1];
      if ( v11 < (unsigned __int64)(v16 + 2) )
        goto LABEL_54;
      v15 = v16 + 2;
    }
    else
    {
      v15 = 1;
    }
    if ( v14 > 1u )
    {
      if ( v14 == 5 )
      {
        if ( *(_DWORD *)(a1 + 44) )
          goto LABEL_41;
        if ( v15 != 4 )
          goto LABEL_54;
        v20 = *(_BYTE *)(a1 + 177);
        if ( (v20 & 2) != 0 )
          goto LABEL_41;
        *(_BYTE *)(a1 + 177) = v20 | 2;
      }
      else if ( v14 == 0xC2 )
      {
        if ( *(_DWORD *)(a1 + 44) )
          goto LABEL_41;
        if ( v15 != 6 )
          goto LABEL_54;
        if ( (*(_BYTE *)(a1 + 177) & 4) != 0 )
          goto LABEL_55;
        if ( *(_WORD *)(*(_QWORD *)(a1 + 272) + 4LL) )
          goto LABEL_41;
        v17 = _byteswap_ulong(*(_DWORD *)((char *)NdisGetDataBuffer((PNET_BUFFER)v5, 6u, v25, 1u, 0) + 2));
        if ( v17 <= 0xFFFF )
          goto LABEL_38;
        *(_BYTE *)(a1 + 177) |= 4u;
        v18 = *(_DWORD *)(v5 + 24);
        v19 = v10 - v11;
        if ( v18 < v17 - (v10 - v11) )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_670f19e1ab213eceb4af716a68c03d07_Traceguids);
          }
          v1 = 5;
LABEL_38:
          NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 1u);
          --v11;
LABEL_54:
          NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 1u);
          --v11;
LABEL_55:
          v2 = 1;
          goto LABEL_42;
        }
        *(_DWORD *)(v5 + 24) = v17 - v19;
        *(_DWORD *)(v5 + 88) += v19 + v18 - v17;
      }
      else
      {
        switch ( v14 & 0xC0 )
        {
          case 64:
            v2 = 0;
            v6 = 2;
            goto LABEL_42;
          case 128:
            v22 = 1;
LABEL_40:
            v6 = 2;
LABEL_41:
            v2 = 1;
LABEL_42:
            *(_DWORD *)(a1 + 48) += v10 - v11;
            v7 = *(_DWORD *)(a1 + 48);
            goto LABEL_43;
          case 192:
            goto LABEL_40;
        }
      }
    }
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, v15);
    v11 -= v15;
  }
  while ( v11 );
  *(_DWORD *)(a1 + 48) += v10;
  *(_DWORD *)(a1 + 44) = *DataBuffer;
  return 127LL;
}
