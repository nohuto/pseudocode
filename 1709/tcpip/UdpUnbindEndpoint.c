/*
 * XREFs of UdpUnbindEndpoint @ 0x1C013CAA0
 * Callers:
 *     UdpCloseEndpoint @ 0x1C003A570 (UdpCloseEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008FEE0 (UdpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     InetReleasePort @ 0x1C0090840 (InetReleasePort.c)
 *     InetGetCompartmentContext @ 0x1C009E2E4 (InetGetCompartmentContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C013B87C (UdpCheckAndDeplumbWakePattern.c)
 */

__int64 __fastcall UdpUnbindEndpoint(__int64 a1)
{
  PERESOURCE *CompartmentContext; // rax
  __int64 result; // rax
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  _QWORD v8[7]; // [rsp+20h] [rbp-38h] BYREF

  CompartmentContext = (PERESOURCE *)InetGetCompartmentContext((KSPIN_LOCK *)UdpCompartmentSet, **(_DWORD **)(a1 + 72));
  InetReleasePort(*CompartmentContext, *(_WORD *)(a1 + 120), a1 + 112, 0LL);
  UdpCheckAndDeplumbWakePattern(a1);
  result = *(_QWORD *)(a1 + 104);
  _InterlockedDecrement((volatile signed __int32 *)(32LL * HIDWORD(KeGetPcr()[1].LockArray)
                                                  + *(_QWORD *)(result + 128)
                                                  + 24));
  v4 = *(_QWORD *)(a1 + 96);
  if ( v4 )
  {
    v5 = *(_QWORD *)(a1 + 104);
    memset(&v8[1], 0, 0x28uLL);
    v8[0] = *(_QWORD *)(v5 + 40);
    v6 = *(_QWORD *)(v5 + 48);
    v8[3] = v4;
    result = (*(__int64 (__fastcall **)(_QWORD *))(v6 + 184))(v8);
  }
  v7 = *(_QWORD *)(a1 + 104);
  if ( v7 != *(_QWORD *)(a1 + 32) )
    result = InetDereferenceAf(v7);
  *(_DWORD *)(a1 + 20) &= ~1u;
  return result;
}
