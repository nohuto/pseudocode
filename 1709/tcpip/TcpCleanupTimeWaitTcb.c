/*
 * XREFs of TcpCleanupTimeWaitTcb @ 0x1C012F1F8
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C004BC80 (TcpPeriodicTimeoutHandler.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C009DA84 (TcpDereferenceTimeWaitTcb.c)
 *     TcpEnumerateConnections @ 0x1C00A4000 (TcpEnumerateConnections.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     TcpipTraceActivityIDStop @ 0x1C0090044 (TcpipTraceActivityIDStop.c)
 *     InetGetCompartmentContext @ 0x1C009E2E4 (InetGetCompartmentContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     InetReleaseWeakReferencePort @ 0x1C01B304C (InetReleaseWeakReferencePort.c)
 */

__int64 __fastcall TcpCleanupTimeWaitTcb(__int64 a1)
{
  _QWORD *CompartmentContext; // rax
  __int64 v3; // rbx
  __int64 v4; // rcx
  _QWORD v6[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( *(_BYTE *)(a1 + 70) )
  {
    CompartmentContext = (_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(a1 + 120));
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
  TcpipTraceActivityIDStop(a1);
  return FsbFree(a1);
}
