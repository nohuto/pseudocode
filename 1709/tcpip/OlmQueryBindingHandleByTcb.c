/*
 * XREFs of OlmQueryBindingHandleByTcb @ 0x1C00A0724
 * Callers:
 *     TcpRetransmitTcbSend @ 0x1C002F9FC (TcpRetransmitTcbSend.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     TcpTcbHeaderSend @ 0x1C004E2F0 (TcpTcbHeaderSend.c)
 *     TcpEnqueueTcbSend @ 0x1C004F9C0 (TcpEnqueueTcbSend.c)
 *     TcpDequeueTcbSend @ 0x1C0059550 (TcpDequeueTcbSend.c)
 *     TcpSendDatagramsComplete @ 0x1C0092880 (TcpSendDatagramsComplete.c)
 *     TcpProbeTcbSend @ 0x1C009E124 (TcpProbeTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmQueryBindingHandleByTcb(__int64 a1)
{
  __int64 v1; // rdx
  __int16 v2; // ax

  v1 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
  v2 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
  if ( v2 == 2 )
  {
    if ( (*(_DWORD *)(v1 + 308) & 1) != 0 )
      return *(_QWORD *)(v1 + 80);
    return 0LL;
  }
  if ( v2 != 23 || (*(_DWORD *)(v1 + 308) & 2) == 0 )
    return 0LL;
  return *(_QWORD *)(v1 + 136);
}
