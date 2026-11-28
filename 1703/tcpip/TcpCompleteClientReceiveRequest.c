/*
 * XREFs of TcpCompleteClientReceiveRequest @ 0x1C012287C
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0028160 (TcpDeliverDataToClient.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00BC4EC (TcpShutdownLoopbackTcb.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C0122908 (TcpDeliverLoopbackFinToClient.c)
 *     TcpPushRequestReceive @ 0x1C012325C (TcpPushRequestReceive.c)
 *     TcpOffloadReceiveRequestComplete @ 0x1C012EA70 (TcpOffloadReceiveRequestComplete.c)
 * Callees:
 *     InetTraceBasicData @ 0x1C0007700 (InetTraceBasicData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpCompleteClientReceiveRequest(__int64 a1, __int64 a2, __int64 a3)
{
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))a1)(
    *(_QWORD *)(a1 + 8),
    a2,
    *(_QWORD *)(a1 + 48),
    *(_QWORD *)(a1 + 56));
  InetTraceBasicData(
    (__int64)&TcpInetTransport,
    0x60Bu,
    *(struct _KPROCESS **)(a3 + 632),
    *(_QWORD *)(a1 + 48),
    *(_WORD *)(a3 + 618),
    **(char ***)(**(_QWORD **)(a3 + 24) + 16LL),
    *(char **)(*(_QWORD *)(a3 + 24) + 16LL),
    *(_WORD *)(a3 + 112),
    *(_WORD *)(a3 + 114));
}
