/*
 * XREFs of TcpValidateSetSilentModeRequest @ 0x1C011C188
 * Callers:
 *     TcpIoControlTcb @ 0x1C00201C4 (TcpIoControlTcb.c)
 * Callees:
 *     TcpTotalInOrderTcbInput @ 0x1C0058044 (TcpTotalInOrderTcbInput.c)
 */

__int64 __fastcall TcpValidateSetSilentModeRequest(_QWORD *a1)
{
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // rcx

  if ( a1[33] || a1[60] || a1[59] || TcpTotalInOrderTcbInput(a1) )
    return 3221225860LL;
  v4 = *(_QWORD *)(v1 + 448);
  v5 = v4 ? *(_QWORD *)(v4 + 32) : v3;
  if ( *(_QWORD *)(v2 + 376) + v5 || (*(_DWORD *)(v2 + 580) & 0x80u) != 0 )
    return 3221225860LL;
  else
    return 0LL;
}
