/*
 * XREFs of TcpTotalInOrderTcbInput @ 0x1C0003C28
 * Callers:
 *     TcpAllowFin @ 0x1C0003BCC (TcpAllowFin.c)
 *     TcpIoControlTcb @ 0x1C0072150 (TcpIoControlTcb.c)
 *     TcpValidateSetSilentModeRequest @ 0x1C0127690 (TcpValidateSetSilentModeRequest.c)
 *     TcpInjectFin @ 0x1C0127BA4 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C0127E64 (TcpInjectReceive.c)
 *     OlmOffloadPermittedState @ 0x1C012C534 (OlmOffloadPermittedState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTotalInOrderTcbInput(_QWORD *a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rdx

  v1 = (_QWORD *)a1[60];
  v2 = 0LL;
  if ( v1 )
    v2 = v1[4] + v1[9] + v1[10];
  return v2 + a1[51] + a1[56] + a1[57];
}
