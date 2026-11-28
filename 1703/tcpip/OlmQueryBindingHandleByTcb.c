/*
 * XREFs of OlmQueryBindingHandleByTcb @ 0x1C006E010
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00226A0 (TcpDequeueTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C002E680 (TcpTcbHeaderSend.c)
 *     TcpRetransmitTcbSend @ 0x1C0062D34 (TcpRetransmitTcbSend.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C006D8A0 (TcpEnqueueTcbSend.c)
 *     TcpSendDatagramsComplete @ 0x1C006FAD0 (TcpSendDatagramsComplete.c)
 *     TcpProbeTcbSend @ 0x1C011A04C (TcpProbeTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmQueryBindingHandleByTcb(__int64 a1)
{
  __int64 v1; // rdx
  __int16 v2; // ax

  v1 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
  v2 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
  if ( v2 == 2 && (*(_DWORD *)(v1 + 308) & 1) != 0 )
    return *(_QWORD *)(v1 + 80);
  if ( v2 == 23 && (*(_DWORD *)(v1 + 308) & 2) != 0 )
    return *(_QWORD *)(v1 + 136);
  return 0LL;
}
