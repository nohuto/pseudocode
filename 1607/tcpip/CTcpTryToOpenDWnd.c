/*
 * XREFs of CTcpTryToOpenDWnd @ 0x1C00BF828
 * Callers:
 *     CTcpAckCallback @ 0x1C0014E50 (CTcpAckCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_qq @ 0x1C01231FC (Template_qq.c)
 *     WPP_SF_qDDD @ 0x1C0135B8C (WPP_SF_qDDD_ea_1C0135B8C.c)
 *     WPP_SF_q @ 0x1C0178ECC (WPP_SF_q.c)
 */

__int64 __fastcall CTcpTryToOpenDWnd(__int64 *a1, __int64 a2, _DWORD **a3)
{
  __int64 *v3; // r9
  int v5; // ecx
  __int64 *v8; // rax
  __int64 **v9; // rcx
  __int16 v10; // r9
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
LABEL_2:
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_794ff9e7790f3aff6ad6b1e78c437c9d_Traceguids,
        a1,
        **a3,
        *a3[1],
        *((_DWORD *)a1 + 9));
    }
    return 0LL;
  }
  v8 = (__int64 *)FsbAllocate(CTcpRttTrackingPool, a2);
  if ( v8 )
  {
    v9 = (__int64 **)a1[1];
    if ( *v9 != a1 )
      __fastfail(3u);
    v8[1] = (__int64)v9;
    *v8 = (__int64)a1;
    *v9 = v8;
    a1[1] = (__int64)v8;
    v10 = *((_WORD *)a1 + 30) & 0xFF00 | 0x11;
    *((_WORD *)a1 + 30) = v10;
    a1[5] = **a3 / (32 * (unsigned int)((unsigned __int8)v10 >> 4));
    if ( (dword_1C01CFF34 & 0x400) != 0
      && dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)a1 + 193) & 0x1000) != 0) )
    {
      v11[0] = a1 - 25;
      v11[1] = 0LL;
      Template_qq(Microsoft_Windows_TCPIPHandle, &TCP_CTCP_ASSIGNED_BLOCKS, v11, v10 & 0xF, (unsigned __int8)v10 >> 4);
    }
    goto LABEL_2;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 19LL, &WPP_794ff9e7790f3aff6ad6b1e78c437c9d_Traceguids, a1);
  }
  return 3221225495LL;
}
