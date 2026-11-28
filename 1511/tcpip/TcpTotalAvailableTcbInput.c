/*
 * XREFs of TcpTotalAvailableTcbInput @ 0x1C0058250
 * Callers:
 *     TcpUpdateTcbEstats @ 0x1C0009A90 (TcpUpdateTcbEstats.c)
 *     TcpIoControlTcb @ 0x1C00201C4 (TcpIoControlTcb.c)
 *     TcpDeliverReceive @ 0x1C0044410 (TcpDeliverReceive.c)
 *     TcpDeliverInput @ 0x1C0046080 (TcpDeliverInput.c)
 *     TcpAllowFin @ 0x1C0058070 (TcpAllowFin.c)
 *     TcpGetTcbConnectionObject @ 0x1C00702B0 (TcpGetTcbConnectionObject.c)
 *     TcpComputeTcbRcvWnd @ 0x1C0079CE4 (TcpComputeTcbRcvWnd.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B8F9C (TcpShutdownLoopbackTcb.c)
 *     TcpActivateDelegatedTcb @ 0x1C01180FC (TcpActivateDelegatedTcb.c)
 *     OlmOffloadPermittedState @ 0x1C011FDC8 (OlmOffloadPermittedState.c)
 *     TcpInitiateOffload @ 0x1C01285F4 (TcpInitiateOffload.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTotalAvailableTcbInput(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 448);
  v2 = 0LL;
  if ( v1 )
    v2 = *(_QWORD *)(v1 + 24);
  return v2 + *(_QWORD *)(a1 + 368);
}
