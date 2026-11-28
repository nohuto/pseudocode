/*
 * XREFs of TcpCompleteTcbSend @ 0x1C011B1A0
 * Callers:
 *     TcpShutdownLoopbackTcb @ 0x1C00C029C (TcpShutdownLoopbackTcb.c)
 *     TcpOffloadSendRequestComplete @ 0x1C0130E40 (TcpOffloadSendRequestComplete.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpCompleteTcbSend(_QWORD *a1)
{
  __int64 v2; // rsi
  _QWORD *v3; // rbx
  _QWORD *v4; // rax

  v2 = 0LL;
  do
  {
    v3 = a1;
    a1 = (_QWORD *)*a1;
    v2 += v3[8];
    v4 = (_QWORD *)v3[10];
    if ( v4 )
      *v4 = 0LL;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v3[5])(v3[6], *((unsigned int *)v3 + 14), v3[8] - v3[3]);
    TcpDereferenceTcb(v3[11]);
    FsbFree(v3);
  }
  while ( a1 );
  return v2;
}
