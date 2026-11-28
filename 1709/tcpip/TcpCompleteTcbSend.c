/*
 * XREFs of TcpCompleteTcbSend @ 0x1C0120B04
 * Callers:
 *     TcpFlushTcbSend @ 0x1C00A9B78 (TcpFlushTcbSend.c)
 *     TcpOffloadSendRequestComplete @ 0x1C0135960 (TcpOffloadSendRequestComplete.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pzqq @ 0x1C01207DC (McTemplateK0pzqq.c)
 */

__int64 __fastcall TcpCompleteTcbSend(_QWORD *a1)
{
  __int64 v2; // rsi
  _QWORD *v3; // rdi
  __int64 *v4; // r14
  __int64 v5; // r9
  GUID v7; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0LL;
  do
  {
    v3 = a1;
    v4 = a1 + 10;
    v5 = a1[10];
    a1 = (_QWORD *)*a1;
    v2 += v3[8];
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v5 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      *(_QWORD *)&v7.Data1 = v5;
      *(_QWORD *)v7.Data4 = 0LL;
      McTemplateK0pzqq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_SEND_COMPLETE, &v7);
    }
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64))v3[5])(v3[6], *((unsigned int *)v3 + 14), v3[8] - v3[3], v5);
    TcpDereferenceTcb(*v4);
    FsbFree(v3);
  }
  while ( a1 );
  return v2;
}
