/*
 * XREFs of TcpRtbNotifyBandwidthUpdate @ 0x1C006D4B8
 * Callers:
 *     TcpBwUpdateEre @ 0x1C006CCC0 (TcpBwUpdateEre.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0116394 (InetFormatSockAddrAtDispatchLevel.c)
 *     WPP_SF_q @ 0x1C0117CB8 (WPP_SF_q.c)
 *     WPP_SF_qd @ 0x1C0117CF4 (WPP_SF_qd.c)
 *     Template_qbqbq @ 0x1C01273CC (Template_qbqbq.c)
 */

char __fastcall TcpRtbNotifyBandwidthUpdate(__int64 a1, unsigned int a2, int a3, unsigned __int8 a4, char a5)
{
  __int64 v8; // rcx
  __int64 v9; // rdi
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  __int64 v12; // rbx
  __int64 v13; // rbx
  unsigned int v14; // r8d
  unsigned int v15; // r9d
  unsigned int v16; // r10d
  int v17; // r11d
  signed __int64 v18; // rcx
  unsigned int v20; // eax
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  ADDRESS_FAMILY v23; // bp
  int v24; // ecx
  ADDRESS_FAMILY v25; // bx
  bool v26; // r14
  __int64 v27; // rdi
  UCHAR v28; // al
  __int64 v29; // rdx
  int v30; // ebx
  UCHAR v31; // al
  __int64 v32; // rdx
  _QWORD v33[2]; // [rsp+40h] [rbp-38h] BYREF

  if ( TcpRcvWndGlobals
    && (unsigned int)(*(_DWORD *)(a1 + 108) - 4) <= 2
    && ((*(_BYTE *)(a1 + 568) & 2) == 0 || (*(_BYTE *)(a1 + 571) & 0x40) != 0) )
  {
    v8 = *(_QWORD *)(a1 + 664);
    v9 = *(_QWORD *)(v8 + 72);
    if ( (*(_BYTE *)(a1 + 552) & 0x40) == 0 || (v10 = *(_DWORD *)(*(_QWORD *)(v8 + 48) + 4LL)) == 0 )
      v10 = *(_DWORD *)(a1 + 496);
    v11 = v10 >> 13;
    v33[0] = v11;
    if ( v11 )
    {
      v12 = (__int64)(v11 * (unsigned __int64)a2) >> 10;
      if ( (*(_DWORD *)(a1 + 580) & 0x70000000) == 0x70000000 && (*(_DWORD *)(a1 + 580) & 0xE000000u) <= 0x2000000 )
      {
        if ( v11 <= 0xA )
        {
          v13 = 2 * v12;
          v33[0] = v13;
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_5da42527e35d309bad0ab17b48e90cf8_Traceguids, a1);
          }
        }
        else
        {
          v20 = 2;
          v21 = v11 / 0xA;
          if ( v21 > 2 )
            v20 = v21;
          if ( v20 >= 4 )
          {
            v21 = 4;
          }
          else if ( v21 <= 2 )
          {
            v21 = 2;
          }
          v13 = v21 * v12;
          v33[0] = v13;
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              11LL,
              &WPP_5da42527e35d309bad0ab17b48e90cf8_Traceguids,
              a1,
              v21);
          }
        }
      }
      else
      {
        if ( a5 == 1 )
          v13 = 2 * v12;
        else
          v13 = ((__int64)(v11 * (unsigned __int64)a2) >> 12) + ((__int64)(v11 * (unsigned __int64)a2) >> 10);
        v33[0] = v13;
      }
      if ( HIDWORD(v13) || (v14 = v33[0], LODWORD(v33[0]) > 0xFFFF << *(_BYTE *)(a1 + 577)) )
        v14 = 0xFFFF << *(_BYTE *)(a1 + 577);
      if ( v14 > *(_DWORD *)(a1 + 536) )
      {
        v22 = 4 * *(_DWORD *)(v9 + 8);
        *(_BYTE *)(v9 + 4) = 0;
        if ( v22 < 3 * a3 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_5da42527e35d309bad0ab17b48e90cf8_Traceguids, a1);
          }
          return 1;
        }
LABEL_16:
        if ( v14 <= *(_DWORD *)v9 )
        {
          *(_DWORD *)(a1 + 536) = *(_DWORD *)v9;
        }
        else
        {
          v15 = *(_DWORD *)(a1 + 168);
          v16 = 0xFFFF << *(_BYTE *)(a1 + 577);
          *(_DWORD *)(a1 + 536) = v14;
          if ( v15 )
          {
            v17 = v14 / v15;
            if ( v14 / v15 < 4 )
            {
              v18 = 4 * v15;
            }
            else if ( v14 == v17 * v15 )
            {
              v18 = v14;
            }
            else
            {
              v18 = (unsigned int)++v17 * (unsigned __int64)v15;
            }
            if ( v18 > v16 )
            {
              if ( v16 == v17 * v15 )
                LODWORD(v18) = v16;
              else
                LODWORD(v18) = v15 * (v16 / v15);
            }
            *(_DWORD *)(a1 + 536) = v18;
          }
        }
        if ( dword_1C01B8064 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
        {
          v23 = 23;
          v24 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
          if ( v24 )
            v25 = 23;
          else
            v25 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
          v26 = v24 != 0;
          if ( !v24 )
            v23 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
          v27 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                  ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                  1,
                  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                  *(_WORD *)(a1 + 114));
          v33[0] = a1;
          v33[1] = 0LL;
          v28 = SOCKADDR_SIZE(v25);
          LOBYTE(v29) = v26;
          v30 = v28;
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a1 + 16),
            v29,
            **(_QWORD **)(a1 + 24),
            *(unsigned __int16 *)(a1 + 112));
          v31 = SOCKADDR_SIZE(v23);
          Template_qbqbq(
            *(_DWORD *)(a1 + 536),
            (unsigned int)&TCP_AUTOTUNING_CHANGE_RCV_BUFFER_SIZE,
            (unsigned int)v33,
            v31,
            v32,
            v30,
            v27,
            *(_DWORD *)(a1 + 536));
        }
        return 1;
      }
      if ( v14 > (unsigned int)(3 * *(_DWORD *)v9) >> 2 )
      {
        *(_BYTE *)(v9 + 4) = 0;
        goto LABEL_16;
      }
      if ( (unsigned __int8)++*(_BYTE *)(v9 + 4) < 3 * a4 )
        goto LABEL_16;
    }
  }
  return 0;
}
