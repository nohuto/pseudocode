/*
 * XREFs of TcpCompleteClientReceiveRequest @ 0x1C01277B8
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0058410 (TcpDeliverDataToClient.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00A95F4 (TcpShutdownLoopbackTcb.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C0127910 (TcpDeliverLoopbackFinToClient.c)
 *     TcpPushRequestReceive @ 0x1C01283F0 (TcpPushRequestReceive.c)
 *     TcpOffloadReceiveRequestComplete @ 0x1C0135170 (TcpOffloadReceiveRequestComplete.c)
 * Callees:
 *     InetTraceBasicData @ 0x1C00A0010 (InetTraceBasicData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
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
