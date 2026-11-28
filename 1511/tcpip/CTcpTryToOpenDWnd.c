/*
 * XREFs of CTcpTryToOpenDWnd @ 0x1C00B7E84
 * Callers:
 *     CTcpAckCallback @ 0x1C006ED98 (CTcpAckCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C0117CB8 (WPP_SF_q.c)
 *     Template_qq @ 0x1C01274E8 (Template_qq.c)
 *     WPP_SF_qDDD @ 0x1C012D818 (WPP_SF_qDDD_ea_1C012D818.c)
 */

__int64 __fastcall CTcpTryToOpenDWnd(__int64 *a1, __int64 a2, _DWORD **a3)
{
  __int64 *v3; // r9
  int v5; // ecx
  __int64 *v7; // rax
  __int64 **v8; // rcx
  __int16 v9; // r9
  _QWORD v11[2]; // [rsp+40h] [rbp-28h] BYREF

  v3 = (__int64 *)*a1;
  v5 = *(_DWORD *)(a2 + 8);
  *((_DWORD *)a1 + 4) = v5;
  **a3 += v5;
  *(__int64 *)((char *)a1 + 20) = 0LL;
  *((_WORD *)a1 + 14) = -1;
  *((_WORD *)a1 + 15) = 0;
  *((_DWORD *)a1 + 8) = 0;
  *((_DWORD *)a1 + 11) = 0;
  if ( v3 != a1 )
  {
LABEL_5:
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_8721623aeefaca9f1a495821722d5a5f_Traceguids,
        a1,
        **a3,
        *a3[1],
        *((_DWORD *)a1 + 9));
    }
    return 0LL;
  }
  v7 = (__int64 *)FsbAllocate(CTcpRttTrackingPool);
  if ( v7 )
  {
    v8 = (__int64 **)a1[1];
    *v7 = (__int64)a1;
    v7[1] = (__int64)v8;
    if ( *v8 != a1 )
      __fastfail(3u);
    *v8 = v7;
    a1[1] = (__int64)v7;
    v9 = *((_WORD *)a1 + 30) & 0xFF00 | 0x11;
    *((_WORD *)a1 + 30) = v9;
    a1[5] = **a3 / (32 * (unsigned int)((unsigned __int8)v9 >> 4));
    if ( (dword_1C01BECB4 & 0x400) != 0
      && dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)a1 + 189) & 0x1000) != 0) )
    {
      v11[0] = a1 - 25;
      v11[1] = 0LL;
      Template_qq(Microsoft_Windows_TCPIPHandle, &TCP_CTCP_ASSIGNED_BLOCKS, v11, v9 & 0xF, (unsigned __int8)v9 >> 4);
    }
    goto LABEL_5;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 19LL, &WPP_8721623aeefaca9f1a495821722d5a5f_Traceguids, a1);
  }
  return 3221225495LL;
}
