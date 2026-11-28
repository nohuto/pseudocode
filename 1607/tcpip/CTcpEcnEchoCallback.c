/*
 * XREFs of CTcpEcnEchoCallback @ 0x1C0135940
 * Callers:
 *     CTcpNotifyEvent @ 0x1C0014DD0 (CTcpNotifyEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_pqqqqqqq @ 0x1C011C9E0 (Template_pqqqqqqq.c)
 *     WPP_SF_qDDD @ 0x1C0135B8C (WPP_SF_qDDD_ea_1C0135B8C.c)
 */

__int64 __fastcall CTcpEcnEchoCallback(__int64 a1, _DWORD *a2, int **a3)
{
  __int64 v6; // r9
  int *v7; // rcx
  int v8; // edx
  unsigned int v9; // ecx
  unsigned int v10; // edx
  unsigned int v11; // ecx
  unsigned int v12; // r8d
  unsigned int v13; // ecx
  unsigned int v14; // eax
  GUID v16; // [rsp+60h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    v6 = a1 - 200;
    if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v6 + 586) & 0x1000) != 0) )
    {
      v7 = *a3;
      *(_QWORD *)v16.Data4 = 0LL;
      *(_QWORD *)&v16.Data1 = v6;
      Template_pqqqqqqq((__int64)v7, &TCP_CTCP_DATA_TRANSFER_ECN, &v16);
    }
  }
  v8 = **a3;
  if ( v8 != a2[2] )
  {
    v9 = *(_DWORD *)(a1 + 16);
    v10 = (v8 - v9) >> 1;
    v11 = v9 - (v9 >> 1);
    *(_DWORD *)(a1 + 16) = v11;
    v12 = v11 + v10;
    v13 = a2[3] >> 1;
    v14 = v13;
    if ( v12 < v13 )
      v14 = v12;
    if ( v14 <= a2[2] * a2[5] )
    {
      v13 = a2[2] * a2[5];
    }
    else if ( v12 < v13 )
    {
      v13 = v12;
    }
    *a3[1] = v13;
    **a3 = *a3[1];
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        18LL,
        &WPP_794ff9e7790f3aff6ad6b1e78c437c9d_Traceguids,
        a1,
        *(_DWORD *)(a1 + 16),
        **a3,
        *a2);
    }
  }
  return 0LL;
}
