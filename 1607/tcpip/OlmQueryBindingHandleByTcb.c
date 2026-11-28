/*
 * XREFs of OlmQueryBindingHandleByTcb @ 0x1C001D69C
 * Callers:
 *     TcpRetransmitTcbSend @ 0x1C0005B44 (TcpRetransmitTcbSend.c)
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     TcpSendDatagramsComplete @ 0x1C0014590 (TcpSendDatagramsComplete.c)
 *     TcpTcbHeaderSend @ 0x1C003B690 (TcpTcbHeaderSend.c)
 *     TcpEnqueueTcbSend @ 0x1C003C210 (TcpEnqueueTcbSend.c)
 *     TcpDequeueTcbSend @ 0x1C00404C0 (TcpDequeueTcbSend.c)
 *     TcpProbeTcbSend @ 0x1C011B8C0 (TcpProbeTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmQueryBindingHandleByTcb(__int64 a1)
{
  __int64 v1; // rdx
  __int16 v2; // ax

  v1 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
  v2 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
  if ( v2 == 2 && (*(_DWORD *)(v1 + 320) & 1) != 0 )
    return *(_QWORD *)(v1 + 80);
  if ( v2 == 23 && (*(_DWORD *)(v1 + 320) & 2) != 0 )
    return *(_QWORD *)(v1 + 136);
  return 0LL;
}
