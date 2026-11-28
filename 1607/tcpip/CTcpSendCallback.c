/*
 * XREFs of CTcpSendCallback @ 0x1C001501C
 * Callers:
 *     CTcpNotifyEvent @ 0x1C0014DD0 (CTcpNotifyEvent.c)
 * Callees:
 *     TcpComputeRtoTcbSendInternal @ 0x1C0013730 (TcpComputeRtoTcbSendInternal.c)
 *     CTcpQueryTimeStamp @ 0x1C00BB23C (CTcpQueryTimeStamp.c)
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_pqqqqqqqq @ 0x1C011CAB0 (Template_pqqqqqqqq.c)
 *     Template_qq @ 0x1C01231FC (Template_qq.c)
 *     WPP_SF_qDDD @ 0x1C0135B8C (WPP_SF_qDDD_ea_1C0135B8C.c)
 *     WPP_SF_q @ 0x1C0178ECC (WPP_SF_q.c)
 */

__int64 __fastcall CTcpSendCallback(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // r12
  int v6; // r8d
  unsigned __int16 v7; // si
  unsigned __int16 v8; // r14
  unsigned __int16 v9; // si
  unsigned __int16 v10; // dx
  __int64 v11; // rdx
  int v12; // ecx
  __int64 v13; // rdi
  char v14; // al
  __int64 v15; // r9
  unsigned __int64 v16; // rax
  _QWORD *v17; // rax
  __int16 v18; // ax
  __int16 v19; // cx
  _QWORD *v20; // rcx
  __int16 v21; // r9
  __int64 v22; // [rsp+28h] [rbp-58h]
  int v23; // [rsp+58h] [rbp-28h]
  __int128 v24; // [rsp+60h] [rbp-20h] BYREF

  v2 = *(_QWORD **)a1;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    v13 = a1 - 200;
    if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v13 + 586) & 0x1000) != 0) )
    {
      v14 = TcpComputeRtoTcbSendInternal(a1 - 200, 1);
      v24 = (unsigned __int64)(a1 - 200);
      v23 = *(_DWORD *)(v13 + 332);
      Template_pqqqqqqqq(
        v23,
        (unsigned int)&TCP_CTCP_DATA_TRANSFER_SEND,
        (unsigned int)&v24,
        a1 - 200,
        *(_DWORD *)(v13 + 192),
        *(_DWORD *)(v13 + 148),
        a2[1],
        *a2,
        *(_DWORD *)(v13 + 504),
        *(_DWORD *)(v13 + 508),
        v14,
        v23,
        a1 - 200,
        0LL);
    }
  }
  if ( !*(_DWORD *)(a1 + 16) )
  {
    if ( (dword_1C01CFF34 & 0x400) != 0 )
    {
      v15 = a1 - 200;
      if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v15 + 586) & 0x1000) != 0) )
      {
        LODWORD(v22) = 0;
        v24 = (unsigned __int64)(a1 - 200);
        Template_pqq(4096, (unsigned int)&TCP_CTCP_DELAY_WNDW_INACTIVE, (unsigned int)&v24, v15, 0, v22);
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
        &WPP_794ff9e7790f3aff6ad6b1e78c437c9d_Traceguids,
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
      v16 = (unsigned __int64)v7 >> 5;
      do
      {
        v2 = (_QWORD *)*v2;
        v8 -= 32;
        --v16;
      }
      while ( v16 );
    }
    v9 = v7 + 1;
    v10 = *(_WORD *)(a1 + 60);
    if ( v9 == 32 * ((v10 >> 4) & 0xF) )
      v9 = 0;
    v11 = 32 * (v10 & 0xFu);
    if ( v9 == (_DWORD)v11 )
    {
      v17 = (_QWORD *)FsbAllocate(CTcpRttTrackingPool, v11);
      if ( v17 )
      {
        v20 = *(_QWORD **)(a1 + 8);
        if ( *v20 != a1 )
          __fastfail(3u);
        v17[1] = v20;
        *v17 = a1;
        *v20 = v17;
        *(_QWORD *)(a1 + 8) = v17;
        v18 = *(_WORD *)(a1 + 60);
        v19 = ((unsigned __int8)v18 ^ (unsigned __int8)(v18 + 1)) & 0xF;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_794ff9e7790f3aff6ad6b1e78c437c9d_Traceguids, a1);
        }
        v18 = *(_WORD *)(a1 + 60);
        v9 = 0;
        v19 = (v18 ^ (16 * v18)) & 0xF0;
      }
      *(_WORD *)(a1 + 60) = v18 ^ v19;
    }
    if ( v9 == *(__int16 *)(a1 + 26) )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_794ff9e7790f3aff6ad6b1e78c437c9d_Traceguids, a1);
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
          &WPP_794ff9e7790f3aff6ad6b1e78c437c9d_Traceguids,
          a1,
          v2[v8 + 2],
          a2[1],
          HIDWORD(v2[v8 + 2]));
      }
      v12 = *(_DWORD *)(a1 + 44);
      if ( v12 )
        *(_DWORD *)(a1 + 44) = *(_DWORD *)(a1 + 40) + v12;
      else
        *(_DWORD *)(a1 + 44) = *a2 + *(_DWORD *)(a1 + 40);
      if ( (dword_1C01CFF34 & 0x400) != 0
        && dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 - 200 + 586) & 0x1000) != 0) )
      {
        v21 = *(_WORD *)(a1 + 60);
        v24 = (unsigned __int64)(a1 - 200);
        Template_qq(
          Microsoft_Windows_TCPIPHandle,
          &TCP_CTCP_ASSIGNED_BLOCKS,
          &v24,
          v21 & 0xF,
          (unsigned __int8)v21 >> 4);
      }
    }
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_794ff9e7790f3aff6ad6b1e78c437c9d_Traceguids, a1);
  }
  return 3221225495LL;
}
