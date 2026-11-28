/*
 * XREFs of TcpCleanupTimeWaitTcb @ 0x1C0123DA0
 * Callers:
 *     TcpShutdownTimeWaitTcb @ 0x1C005CFCC (TcpShutdownTimeWaitTcb.c)
 *     TcpEnumerateConnections @ 0x1C0097860 (TcpEnumerateConnections.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00B614C (TcpDereferenceTimeWaitTcb.c)
 * Callees:
 *     InetReleaseWeakReferencePort @ 0x1C005CEE8 (InetReleaseWeakReferencePort.c)
 *     _InetDereferenceAf @ 0x1C006A208 (_InetDereferenceAf.c)
 *     TcpipTraceActivityIDStop @ 0x1C007DD98 (TcpipTraceActivityIDStop.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall TcpCleanupTimeWaitTcb(__int64 a1)
{
  __int64 v2; // rbx
  _QWORD v4[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( *(_BYTE *)(a1 + 70) )
    InetReleaseWeakReferencePort(a1, *(_WORD *)(a1 + 74));
  v2 = *(_QWORD *)(a1 + 48);
  memset(&v4[1], 0, 0x28uLL);
  v4[0] = *(_QWORD *)(v2 + 40);
  v4[3] = *(_QWORD *)(a1 + 80);
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v2 + 48) + 184LL))(v4);
  InetDereferenceAf(*(_QWORD *)(a1 + 48));
  TcpipTraceActivityIDStop(a1);
  return FsbFree(a1);
}
