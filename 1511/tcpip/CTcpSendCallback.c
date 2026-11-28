/*
 * XREFs of CTcpSendCallback @ 0x1C006EC08
 * Callers:
 *     CTcpNotifyEvent @ 0x1C006EB80 (CTcpNotifyEvent.c)
 * Callees:
 *     TcpComputeRtoTcbSend @ 0x1C0070970 (TcpComputeRtoTcbSend.c)
 *     CTcpQueryTimeStamp @ 0x1C00B5398 (CTcpQueryTimeStamp.c)
 *     Template_pqq @ 0x1C00BC9CC (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_pqqqqqqqq @ 0x1C0117804 (Template_pqqqqqqqq.c)
 *     WPP_SF_q @ 0x1C0117CB8 (WPP_SF_q.c)
 *     Template_qq @ 0x1C01274E8 (Template_qq.c)
 *     WPP_SF_qDDD @ 0x1C012D818 (WPP_SF_qDDD_ea_1C012D818.c)
 */

__int64 __fastcall CTcpSendCallback(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // r12
  int v6; // r8d
  unsigned __int16 v7; // si
  unsigned __int16 v8; // r14
  unsigned __int16 v9; // si
  unsigned __int16 v10; // dx
  int v11; // ecx
  __int64 v12; // rdi
  char v13; // al
  __int64 v14; // r9
  unsigned __int64 v15; // rax
  _QWORD *v16; // rax
  __int16 v17; // ax
  __int16 v18; // cx
  _QWORD *v19; // rcx
  __int16 v20; // r9
  __int64 v21; // [rsp+28h] [rbp-58h]
  __int64 v22; // [rsp+60h] [rbp-20h] BYREF
  __int64 v23; // [rsp+68h] [rbp-18h]

  v2 = *(_QWORD **)a1;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    v12 = a1 - 200;
    if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 578) & 0x1000) != 0) )
    {
      v22 = a1 - 200;
      v23 = 0LL;
      v13 = TcpComputeRtoTcbSend(a1 - 200, 0LL);
      Template_pqqqqqqqq(
        *(_DWORD *)(v12 + 332),
        (unsigned int)&TCP_CTCP_DATA_TRANSFER_SEND,
        (unsigned int)&v22,
        a1 - 200,
        *(_DWORD *)(v12 + 192),
        *(_DWORD *)(v12 + 152),
        a2[1],
        *a2,
        *(_DWORD *)(v12 + 496),
        *(_DWORD *)(v12 + 500),
        v13,
        *(_DWORD *)(v12 + 332));
    }
  }
  if ( !*(_DWORD *)(a1 + 16) )
  {
    if ( (dword_1C01BECB4 & 0x400) != 0 )
    {
      v14 = a1 - 200;
      if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v14 + 578) & 0x1000) != 0) )
      {
        LODWORD(v21) = 0;
        v23 = 0LL;
        v22 = a1 - 200;
        Template_pqq(4096, (unsigned int)&TCP_CTCP_DELAY_WNDW_INACTIVE, (unsigned int)&v22, v14, 0, v21);
      }
    }
    return 0LL;
  }
  v6 = *(_DWORD *)(a1 + 44);
  if ( v6 && *a2 - v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        11LL,
        &WPP_8721623aeefaca9f1a495821722d5a5f_Traceguids,
        a1,
        *a2,
        a2[1],
        v6);
    }
    return 0LL;
  }
  if ( *(_QWORD *)a1 != a1 )
  {
    v7 = *(_WORD *)(a1 + 24);
    v8 = v7;
    if ( v7 >= 0x20u )
    {
      v15 = (unsigned __int64)v7 >> 5;
      do
      {
        v2 = (_QWORD *)*v2;
        v8 -= 32;
        --v15;
      }
      while ( v15 );
    }
    v9 = v7 + 1;
    v10 = *(_WORD *)(a1 + 60);
    if ( v9 == 32 * ((v10 >> 4) & 0xF) )
      v9 = 0;
    if ( v9 == 32 * (v10 & 0xF) )
    {
      v16 = (_QWORD *)FsbAllocate(CTcpRttTrackingPool);
      if ( v16 )
      {
        v19 = *(_QWORD **)(a1 + 8);
        *v16 = a1;
        v16[1] = v19;
        if ( *v19 != a1 )
          __fastfail(3u);
        *v19 = v16;
        *(_QWORD *)(a1 + 8) = v16;
        v17 = *(_WORD *)(a1 + 60);
        v18 = ((unsigned __int8)v17 ^ (unsigned __int8)(v17 + 1)) & 0xF;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_8721623aeefaca9f1a495821722d5a5f_Traceguids, a1);
        }
        v17 = *(_WORD *)(a1 + 60);
        v9 = 0;
        v18 = (v17 ^ (16 * v17)) & 0xF0;
      }
      *(_WORD *)(a1 + 60) = v17 ^ v18;
    }
    if ( v9 == *(__int16 *)(a1 + 26) )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_8721623aeefaca9f1a495821722d5a5f_Traceguids, a1);
      }
    }
    else
    {
      LODWORD(v2[v8 + 2]) = *a2;
      HIDWORD(v2[v8 + 2]) = CTcpQueryTimeStamp();
      *(_WORD *)(a1 + 24) = v9;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15LL,
          &WPP_8721623aeefaca9f1a495821722d5a5f_Traceguids,
          a1,
          v2[v8 + 2],
          a2[1],
          HIDWORD(v2[v8 + 2]));
      }
      v11 = *(_DWORD *)(a1 + 44);
      if ( v11 )
        *(_DWORD *)(a1 + 44) = *(_DWORD *)(a1 + 40) + v11;
      else
        *(_DWORD *)(a1 + 44) = *a2 + *(_DWORD *)(a1 + 40);
      if ( (dword_1C01BECB4 & 0x400) != 0
        && dword_1C01B8064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 - 200 + 578) & 0x1000) != 0) )
      {
        v20 = *(_WORD *)(a1 + 60);
        v22 = a1 - 200;
        v23 = 0LL;
        Template_qq(
          Microsoft_Windows_TCPIPHandle,
          &TCP_CTCP_ASSIGNED_BLOCKS,
          &v22,
          v20 & 0xF,
          (unsigned __int8)v20 >> 4);
      }
    }
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_8721623aeefaca9f1a495821722d5a5f_Traceguids, a1);
  }
  return 3221225495LL;
}
