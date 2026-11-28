/*
 * XREFs of CTcpSendCallback @ 0x1C0072330
 * Callers:
 *     CTcpNotifyEvent @ 0x1C0072130 (CTcpNotifyEvent.c)
 * Callees:
 *     TcpComputeRtoTcbSendInternal @ 0x1C006E540 (TcpComputeRtoTcbSendInternal.c)
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_pqqqqqqqq @ 0x1C011B14C (Template_pqqqqqqqq.c)
 *     WPP_SF_q @ 0x1C011B628 (WPP_SF_q.c)
 *     Template_qq @ 0x1C01225A0 (Template_qq.c)
 *     CTcpQueryTimeStamp @ 0x1C0133078 (CTcpQueryTimeStamp.c)
 *     WPP_SF_qDDD @ 0x1C013381C (WPP_SF_qDDD_ea_1C013381C.c)
 */

__int64 __fastcall CTcpSendCallback(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // r15
  __int64 v6; // rdi
  char v7; // al
  int v8; // r8d
  int v9; // edx
  __int64 v10; // r9
  int v11; // r8d
  unsigned __int16 v12; // cx
  unsigned __int16 v13; // r14
  unsigned __int64 v14; // rax
  unsigned __int16 v15; // r8
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // r12
  _QWORD *v18; // rax
  __int16 v19; // ax
  __int16 v20; // cx
  _QWORD *v21; // rcx
  int v22; // ecx
  __int16 v23; // r9
  __int64 v24; // [rsp+28h] [rbp-58h]
  int v25; // [rsp+58h] [rbp-28h]
  __int64 v26; // [rsp+60h] [rbp-20h] BYREF
  __int64 v27; // [rsp+68h] [rbp-18h]

  v2 = *(_QWORD **)a1;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    v6 = a1 - 200;
    if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v6 + 610) & 0x200) != 0) )
    {
      v7 = TcpComputeRtoTcbSendInternal(a1 - 200, 1);
      v8 = *(_DWORD *)(v6 + 532) >> 2;
      v9 = *(_DWORD *)(v6 + 528) >> 3;
      v27 = 0LL;
      v25 = *(_DWORD *)(v6 + 360);
      Template_pqqqqqqqq(
        v25,
        (unsigned int)&TCP_CTCP_DATA_TRANSFER_SEND,
        (unsigned int)&v26,
        a1 - 200,
        *(_DWORD *)(v6 + 192),
        *(_DWORD *)(v6 + 148),
        a2[1],
        *a2,
        v9,
        v8,
        v7,
        v25,
        a1 - 200,
        0LL);
    }
  }
  if ( !*(_DWORD *)(a1 + 16) )
  {
    if ( (dword_1C01E4FD4 & 0x400) != 0 )
    {
      v10 = a1 - 200;
      if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 610) & 0x200) != 0) )
      {
        LODWORD(v24) = 0;
        v27 = 0LL;
        v26 = a1 - 200;
        Template_pqq(512, (unsigned int)&TCP_CTCP_DELAY_WNDW_INACTIVE, (unsigned int)&v26, v10, 0, v24);
      }
    }
    return 0LL;
  }
  v11 = *(_DWORD *)(a1 + 44);
  if ( v11 && *a2 - v11 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        11LL,
        &WPP_fc36ca24ba653c62400b582bc27fda0a_Traceguids,
        a1,
        *a2,
        a2[1],
        v11);
    }
    return 0LL;
  }
  if ( *(_QWORD *)a1 != a1 )
  {
    v12 = *(_WORD *)(a1 + 24);
    v13 = v12;
    if ( v12 >= 0x20u )
    {
      v14 = (unsigned __int64)v12 >> 5;
      do
      {
        v2 = (_QWORD *)*v2;
        v13 -= 32;
        --v14;
      }
      while ( v14 );
    }
    v15 = *(_WORD *)(a1 + 60);
    v16 = 0;
    if ( (unsigned __int16)(v12 + 1) != 32 * ((v15 >> 4) & 0xF) )
      v16 = v12 + 1;
    v17 = v16;
    if ( v16 == 32 * (v15 & 0xF) )
    {
      v18 = (_QWORD *)FsbAllocate(CTcpRttTrackingPool);
      if ( v18 )
      {
        v21 = *(_QWORD **)(a1 + 8);
        if ( *v21 != a1 )
          __fastfail(3u);
        v18[1] = v21;
        *v18 = a1;
        *v21 = v18;
        *(_QWORD *)(a1 + 8) = v18;
        v19 = *(_WORD *)(a1 + 60);
        v20 = ((unsigned __int8)v19 ^ (unsigned __int8)(v19 + 1)) & 0xF;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_fc36ca24ba653c62400b582bc27fda0a_Traceguids, a1);
        }
        v19 = *(_WORD *)(a1 + 60);
        v17 = 0;
        v20 = (v19 ^ (16 * v19)) & 0xF0;
      }
      *(_WORD *)(a1 + 60) = v19 ^ v20;
    }
    if ( v17 == *(__int16 *)(a1 + 26) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_fc36ca24ba653c62400b582bc27fda0a_Traceguids, a1);
      }
    }
    else
    {
      LODWORD(v2[v13 + 2]) = *a2;
      HIDWORD(v2[v13 + 2]) = CTcpQueryTimeStamp();
      *(_WORD *)(a1 + 24) = v17;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15LL,
          &WPP_fc36ca24ba653c62400b582bc27fda0a_Traceguids,
          a1,
          v2[v13 + 2],
          a2[1],
          HIDWORD(v2[v13 + 2]));
      }
      v22 = *(_DWORD *)(a1 + 44);
      if ( v22 )
        *(_DWORD *)(a1 + 44) = *(_DWORD *)(a1 + 40) + v22;
      else
        *(_DWORD *)(a1 + 44) = *a2 + *(_DWORD *)(a1 + 40);
      if ( (dword_1C01E4FD4 & 0x400) != 0
        && dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 - 200 + 610) & 0x200) != 0) )
      {
        v23 = *(_WORD *)(a1 + 60);
        v26 = a1 - 200;
        v27 = 0LL;
        Template_qq(
          Microsoft_Windows_TCPIPHandle,
          &TCP_CTCP_ASSIGNED_BLOCKS,
          &v26,
          v23 & 0xF,
          (unsigned __int8)v23 >> 4);
      }
    }
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_fc36ca24ba653c62400b582bc27fda0a_Traceguids, a1);
  }
  return 3221225495LL;
}
