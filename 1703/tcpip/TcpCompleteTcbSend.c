/*
 * XREFs of TcpCompleteTcbSend @ 0x1C01197FC
 * Callers:
 *     TcpFlushTcbSend @ 0x1C00BCA4C (TcpFlushTcbSend.c)
 *     TcpOffloadSendRequestComplete @ 0x1C012F250 (TcpOffloadSendRequestComplete.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     Template_pzqq @ 0x1C00C0824 (Template_pzqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpCompleteTcbSend(_QWORD *a1)
{
  __int64 v2; // rsi
  _QWORD *v3; // rbx
  __int64 *v4; // r14
  __int64 v5; // r9
  _QWORD *v6; // rax
  __int64 v7; // rcx
  GUID v9; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0LL;
  do
  {
    v3 = a1;
    v4 = a1 + 11;
    v5 = a1[11];
    a1 = (_QWORD *)*a1;
    v2 += v3[8];
    v6 = (_QWORD *)v3[10];
    if ( v6 )
      *v6 = 0LL;
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v5 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      v7 = (unsigned int)(*((_DWORD *)v3 + 16) - *((_DWORD *)v3 + 6));
      *(_QWORD *)&v9.Data1 = v5;
      *(_QWORD *)v9.Data4 = 0LL;
      Template_pzqq(v7, &TCP_SEND_COMPLETE, &v9);
    }
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64))v3[5])(v3[6], *((unsigned int *)v3 + 14), v3[8] - v3[3], v5);
    TcpDereferenceTcb(*v4);
    FsbFree(v3);
  }
  while ( a1 );
  return v2;
}
