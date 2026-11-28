/*
 * XREFs of TcpRtbNotifyBandwidthUpdate @ 0x1C00010D4
 * Callers:
 *     TcpBwUpdateEre @ 0x1C0009208 (TcpBwUpdateEre.c)
 * Callees:
 *     TcpRoundTcbRcvWnd @ 0x1C001DCFC (TcpRoundTcbRcvWnd.c)
 *     TcpTcbGetBestRttEstimate @ 0x1C005D1B0 (TcpTcbGetBestRttEstimate.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     WPP_SF_qD @ 0x1C011CF78 (WPP_SF_qD.c)
 *     Template_qbqbq @ 0x1C012DCDC (Template_qbqbq.c)
 *     WPP_SF_q @ 0x1C0178ECC (WPP_SF_q.c)
 */

char __fastcall TcpRtbNotifyBandwidthUpdate(__int64 a1, __int64 a2, int a3, unsigned __int8 a4, char a5)
{
  __int64 v8; // rdi
  unsigned int BestRttEstimate; // eax
  unsigned int v10; // r9d
  __int64 v11; // r10
  unsigned int v12; // r8d
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rdx
  unsigned int v16; // r8d
  unsigned int v17; // ecx
  unsigned int v19; // eax
  unsigned int v20; // ecx
  ADDRESS_FAMILY v21; // bp
  int v22; // ecx
  ADDRESS_FAMILY v23; // bx
  bool v24; // r14
  __int64 v25; // rdi
  UCHAR v26; // al
  __int64 v27; // rdx
  int v28; // ebx
  UCHAR v29; // al
  __int64 v30; // rdx
  _QWORD v31[2]; // [rsp+40h] [rbp-38h] BYREF

  if ( TcpRcvWndGlobals
    && (unsigned int)(*(_DWORD *)(a1 + 108) - 4) <= 2
    && ((*(_BYTE *)(a1 + 576) & 2) == 0 || (*(_BYTE *)(a1 + 579) & 0x40) != 0) )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 72LL);
    BestRttEstimate = TcpTcbGetBestRttEstimate();
    v12 = BestRttEstimate >> 10;
    v31[0] = BestRttEstimate >> 10;
    if ( LODWORD(v31[0]) )
    {
      v13 = ((BestRttEstimate >> 10) * v11) >> 10;
      if ( (*(_DWORD *)(a1 + 588) & 0x70000000) == 0x70000000 && (*(_DWORD *)(a1 + 588) & 0xE000000u) <= 0x2000000 )
      {
        if ( v12 <= 0xA )
        {
          v14 = 2 * v13;
          v31[0] = v14;
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_c1245e86fe823659c7572692e1b87920_Traceguids, a1);
          }
        }
        else
        {
          v19 = v10;
          v20 = v12 / 0xA;
          if ( v12 / 0xA > v10 )
            v19 = v12 / 0xA;
          if ( v19 >= 4 )
          {
            v20 = 4;
          }
          else if ( v20 <= v10 )
          {
            v20 = v10;
          }
          v14 = v20 * v13;
          v31[0] = v14;
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              11LL,
              &WPP_c1245e86fe823659c7572692e1b87920_Traceguids,
              a1,
              v20);
          }
        }
      }
      else
      {
        if ( a5 == 1 )
          v14 = 2 * v13;
        else
          v14 = (((BestRttEstimate >> 10) * v11) >> 12) + (((BestRttEstimate >> 10) * v11) >> 10);
        v31[0] = v14;
      }
      v15 = 0xFFFFLL;
      if ( HIDWORD(v14) || (v16 = v31[0], LODWORD(v31[0]) > 0xFFFF << *(_BYTE *)(a1 + 585)) )
        v16 = 0xFFFF << *(_BYTE *)(a1 + 585);
      if ( v16 > *(_DWORD *)(a1 + 544) )
      {
        v17 = 4 * *(_DWORD *)(v8 + 8);
        *(_BYTE *)(v8 + 4) = 0;
        if ( v17 < 3 * a3 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_c1245e86fe823659c7572692e1b87920_Traceguids, a1);
          }
          return 1;
        }
        goto LABEL_13;
      }
      if ( v16 > (unsigned int)(3 * *(_DWORD *)v8) >> 2 )
      {
        *(_BYTE *)(v8 + 4) = 0;
        goto LABEL_13;
      }
      v15 = (unsigned __int8)++*(_BYTE *)(v8 + 4);
      if ( (int)v15 < 3 * a4 )
      {
LABEL_13:
        if ( v16 <= *(_DWORD *)v8 )
        {
          *(_DWORD *)(a1 + 544) = *(_DWORD *)v8;
        }
        else
        {
          *(_DWORD *)(a1 + 544) = v16;
          TcpRoundTcbRcvWnd(a1, v15);
        }
        if ( dword_1C01C9064 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
        {
          v21 = 23;
          v22 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
          if ( v22 )
            v23 = 23;
          else
            v23 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
          v24 = v22 != 0;
          if ( !v22 )
            v21 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
          v25 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                  ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                  1,
                  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                  *(_WORD *)(a1 + 114));
          v31[0] = a1;
          v31[1] = 0LL;
          v26 = SOCKADDR_SIZE(v23);
          LOBYTE(v27) = v24;
          v28 = v26;
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a1 + 16),
            v27,
            **(_QWORD **)(a1 + 24),
            *(unsigned __int16 *)(a1 + 112));
          v29 = SOCKADDR_SIZE(v21);
          Template_qbqbq(
            *(_DWORD *)(a1 + 544),
            (unsigned int)&TCP_AUTOTUNING_CHANGE_RCV_BUFFER_SIZE,
            (unsigned int)v31,
            v29,
            v30,
            v28,
            v25,
            *(_DWORD *)(a1 + 544));
        }
        return 1;
      }
    }
  }
  return 0;
}
