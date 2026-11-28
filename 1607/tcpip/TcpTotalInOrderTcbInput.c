/*
 * XREFs of TcpTotalInOrderTcbInput @ 0x1C0002064
 * Callers:
 *     TcpAllowFin @ 0x1C0001E70 (TcpAllowFin.c)
 *     TcpIoControlTcb @ 0x1C005DBFC (TcpIoControlTcb.c)
 *     TcpValidateSetSilentModeRequest @ 0x1C0122414 (TcpValidateSetSilentModeRequest.c)
 *     TcpInjectFin @ 0x1C01236D8 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C0123984 (TcpInjectReceive.c)
 *     OlmOffloadPermittedState @ 0x1C0126150 (OlmOffloadPermittedState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTotalInOrderTcbInput(_QWORD *a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rdx

  v1 = (_QWORD *)a1[56];
  v2 = 0LL;
  if ( v1 )
    v2 = v1[4] + v1[9] + v1[10];
  return v2 + a1[47] + a1[52] + a1[53];
}
