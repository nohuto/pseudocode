/*
 * XREFs of TcpValidateSetSilentModeRequest @ 0x1C0121600
 * Callers:
 *     TcpIoControlTcb @ 0x1C0008350 (TcpIoControlTcb.c)
 * Callees:
 *     TcpTotalInOrderTcbInput @ 0x1C000170C (TcpTotalInOrderTcbInput.c)
 */

__int64 __fastcall TcpValidateSetSilentModeRequest(_QWORD *a1)
{
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // rcx

  if ( a1[35] || a1[64] || a1[63] || TcpTotalInOrderTcbInput(a1) )
    return 3221225860LL;
  v4 = *(_QWORD *)(v1 + 480);
  v5 = v4 ? *(_QWORD *)(v4 + 32) : v3;
  if ( *(_QWORD *)(v2 + 408) + v5 || (*(_DWORD *)(v2 + 612) & 0x80u) != 0 )
    return 3221225860LL;
  else
    return 0LL;
}
