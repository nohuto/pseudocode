/*
 * XREFs of TcpRtbNotifyBandwidthUpdate @ 0x1C005CDBC
 * Callers:
 *     TcpBwUpdateEre @ 0x1C005C630 (TcpBwUpdateEre.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     TcpRoundTcbRcvWnd @ 0x1C00A1C78 (TcpRoundTcbRcvWnd.c)
 *     TcpTotalAvailableTcbInput @ 0x1C00A25E0 (TcpTotalAvailableTcbInput.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbq @ 0x1C0137CBC (McTemplateK0qbqbq.c)
 */

char __fastcall TcpRtbNotifyBandwidthUpdate(__int64 a1, unsigned int a2, char a3, int a4)
{
  __int64 v6; // r11
  __int64 v8; // r8
  unsigned __int64 v9; // rdx
  __int64 v10; // r9
  int v11; // ecx
  unsigned int v12; // r8d
  char v14; // al
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // r8d
  char v18; // al
  int v19; // r8d
  signed __int64 v20; // rax
  unsigned int v21; // r10d
  unsigned int v22; // ecx
  __int64 v23; // r8
  signed __int64 v24; // r8
  int v25; // ebx
  unsigned int v26; // eax
  _DWORD *v27; // r9
  unsigned int v28; // r8d
  unsigned __int64 v29; // rcx
  ADDRESS_FAMILY v30; // r14
  int v31; // ebp
  ADDRESS_FAMILY v32; // bx
  __int64 v33; // rdi
  UCHAR v34; // al
  __int64 v35; // rdx
  int v36; // ebx
  UCHAR v37; // al
  __int64 v38; // rdx
  _QWORD v39[2]; // [rsp+40h] [rbp-38h] BYREF

  v6 = a2;
  if ( !TcpRcvWndGlobals
    || (unsigned int)(*(_DWORD *)(a1 + 108) - 4) > 2
    || (*(_BYTE *)(a1 + 601) & 2) != 0 && (*(_BYTE *)(a1 + 604) & 0x40) == 0 )
  {
    return 0;
  }
  v8 = *(_QWORD *)(a1 + 688);
  v9 = *(unsigned int *)(a1 + 568);
  v10 = *(_QWORD *)(v8 + 72);
  v11 = *(_DWORD *)(a1 + 344) - *(_DWORD *)(a1 + 364);
  v39[0] = v9;
  if ( v11 > 0 )
  {
    v14 = *(_BYTE *)(v10 + 24);
    if ( (v14 & 1) != 0 )
    {
      if ( (*(_BYTE *)(a1 + 584) & 0x40) == 0 || (v15 = *(_DWORD *)(*(_QWORD *)(v8 + 48) + 4LL)) == 0 )
        v15 = *(_DWORD *)(a1 + 528);
      v16 = v15 >> 3;
      v17 = a4 - *(_DWORD *)(v10 + 8);
      if ( v17 < 2 * v16 || v17 < 2 * v16 + 100000 && *(_DWORD *)(v10 + 20) <= *(_DWORD *)(v10 + 12) )
      {
        if ( a3 == 1 || (v19 = *(_DWORD *)(a1 + 612), (v19 & 0x7000000) == 0x7000000) && (v19 & 0xE00000u) <= 0x200000 )
          v20 = 2 * ((v6 * (unsigned __int64)v16) >> 20);
        else
          v20 = ((v6 * (unsigned __int64)v16) >> 22) + ((v6 * (unsigned __int64)v16) >> 20);
        v21 = *(_DWORD *)(v10 + 12);
        v22 = *(_DWORD *)(v10 + 16);
        if ( v22 <= v21 >> 3 )
        {
          if ( 15 * v22 <= v21 )
            v29 = v9 >> 4;
          else
            v29 = v9 >> 1;
          v23 = v29 + v9;
        }
        else
        {
          v23 = 2 * v9;
        }
        v24 = (unsigned int)(2 * *(_DWORD *)(a1 + 164)) + v23;
        if ( v20 <= v24 )
          v20 = v24;
        v39[0] = v20;
        if ( HIDWORD(v20) || (v12 = v39[0], LODWORD(v39[0]) > 0xFFFF << *(_BYTE *)(a1 + 609)) )
          v12 = 0xFFFF << *(_BYTE *)(a1 + 609);
        v25 = *(_DWORD *)(v10 + 20);
        if ( v25 )
        {
          if ( (int)(v12 - v9) > 0 )
            *(_DWORD *)(v10 + 20) = v25 + (((v21 >> 4) * ((v12 - (unsigned int)v9) / (v12 >> 3))) >> 1);
        }
        else
        {
          *(_DWORD *)(v10 + 20) = v21 - (v21 >> 3);
        }
        goto LABEL_14;
      }
    }
    else if ( (v14 & 2) == 0 )
    {
      v39[0] = v9 - (v9 >> 5);
    }
    v12 = v39[0];
LABEL_14:
    *(_DWORD *)(a1 + 364) = *(_DWORD *)(a1 + 568) + *(_DWORD *)(a1 + 344);
    v18 = *(_BYTE *)(v10 + 24);
    *(_DWORD *)(v10 + 8) = a4;
    *(_DWORD *)(v10 + 16) = *(_DWORD *)(v10 + 12) >> 3;
    *(_BYTE *)(v10 + 24) = v18 & 0xFC | (2 * (v18 & 1));
    goto LABEL_6;
  }
  v12 = v39[0];
LABEL_6:
  if ( v12 != *(_DWORD *)(a1 + 568) )
  {
    v26 = TcpTotalAvailableTcbInput(a1);
    *(_DWORD *)(a1 + 568) = v28;
    if ( v28 < v26 )
      *(_DWORD *)(a1 + 568) = v26;
    if ( *(_DWORD *)(a1 + 568) < *v27 )
      *(_DWORD *)(a1 + 568) = *v27;
    TcpRoundTcbRcvWnd();
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
    {
      v30 = 23;
      v31 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v31 )
        v32 = 23;
      else
        v32 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      if ( !v31 )
        v30 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v33 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v39[0] = a1;
      v39[1] = 0LL;
      v34 = SOCKADDR_SIZE(v32);
      LOBYTE(v35) = v31;
      v36 = v34;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v35,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v37 = SOCKADDR_SIZE(v30);
      McTemplateK0qbqbq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_AUTOTUNING_CHANGE_RCV_BUFFER_SIZE,
        (unsigned int)v39,
        v37,
        v38,
        v36,
        v33,
        *(_DWORD *)(a1 + 568));
    }
  }
  return 1;
}
