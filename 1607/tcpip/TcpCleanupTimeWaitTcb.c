/*
 * XREFs of TcpCleanupTimeWaitTcb @ 0x1C0001B6C
 * Callers:
 *     TcpDereferenceTimeWaitTcb @ 0x1C0001B38 (TcpDereferenceTimeWaitTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C00034A8 (TcpShutdownTimeWaitTcb.c)
 *     TcpEnumerateConnections @ 0x1C0087EC0 (TcpEnumerateConnections.c)
 * Callees:
 *     TcpipTraceActivityIDStop @ 0x1C0001C38 (TcpipTraceActivityIDStop.c)
 *     InetReleaseWeakReferencePort @ 0x1C00033BC (InetReleaseWeakReferencePort.c)
 *     InetGetCompartmentContext @ 0x1C0019A34 (InetGetCompartmentContext.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall TcpCleanupTimeWaitTcb(__int64 a1)
{
  _QWORD *CompartmentContext; // rax
  __int64 v3; // rbx
  __int64 v4; // rcx
  _QWORD v6[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( *(_BYTE *)(a1 + 70) )
  {
    CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 120));
    InetReleaseWeakReferencePort(*CompartmentContext, *(unsigned __int16 *)(a1 + 74));
  }
  v3 = *(_QWORD *)(a1 + 48);
  memset(&v6[1], 0, 0x28uLL);
  v6[0] = *(_QWORD *)(v3 + 40);
  v6[3] = *(_QWORD *)(a1 + 80);
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v3 + 48) + 184LL))(v6);
  v4 = *(_QWORD *)(a1 + 48);
  v6[2] = 0LL;
  v6[0] = *(_QWORD *)(v4 + 40);
  v6[1] = *(_QWORD *)(a1 + 120);
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v4 + 48) + 256LL))(v6);
  InetDereferenceAf(*(_QWORD *)(a1 + 48));
  TcpipTraceActivityIDStop(a1, 4LL);
  return FsbFree(a1);
}
