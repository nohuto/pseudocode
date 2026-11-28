/*
 * XREFs of OlmQueryBindingHandleByTcb @ 0x1C007D350
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0043270 (TcpDequeueTcbSend.c)
 *     TcpEnqueueTcbSend @ 0x1C0049730 (TcpEnqueueTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C004CF40 (TcpTcbHeaderSend.c)
 *     TcpRetransmitTcbSend @ 0x1C0058734 (TcpRetransmitTcbSend.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     TcpSendDatagramsComplete @ 0x1C006D920 (TcpSendDatagramsComplete.c)
 *     TcpProbeTcbSend @ 0x1C00AEC00 (TcpProbeTcbSend.c)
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
