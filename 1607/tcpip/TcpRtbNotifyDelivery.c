/*
 * XREFs of TcpRtbNotifyDelivery @ 0x1C0001000
 * Callers:
 *     TcpAdvanceTcbRcvWnd @ 0x1C00466A0 (TcpAdvanceTcbRcvWnd.c)
 * Callees:
 *     TcpBwManageTrackedData @ 0x1C0008E80 (TcpBwManageTrackedData.c)
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     WPP_SF_qD @ 0x1C011CF78 (WPP_SF_qD.c)
 *     WPP_SF_q @ 0x1C0178ECC (WPP_SF_q.c)
 */

__int64 __fastcall TcpRtbNotifyDelivery(__int64 a1, int a2)
{
  __int64 v3; // rdi
  unsigned int MicrosecondCount; // ebx
  TraceLoggingHProvider v5; // rcx
  __int64 v6; // rbp
  __int64 result; // rax

  v3 = a1;
  LODWORD(a1) = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(a1, 0LL);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_c1245e86fe823659c7572692e1b87920_Traceguids, v3, a2);
    v5 = WPP_GLOBAL_Control;
  }
  v6 = *(_QWORD *)(*(_QWORD *)(v3 + 664) + 64LL);
  if ( v5 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)v5 + 41) >= 6u
    && (*((_DWORD *)v5 + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)v5 + 3), 30LL, &WPP_e0968ddf11bb334b5580b8bdd7cfa64c_Traceguids, v3);
  }
  result = TcpBwManageTrackedData(v3, v6, MicrosecondCount);
  if ( (*(_WORD *)(v3 + 560) & 0x200) != 0 )
  {
    result = *(_QWORD *)(v3 + 664);
    *(_DWORD *)(*(_QWORD *)(result + 72) + 12LL) += a2;
  }
  return result;
}
