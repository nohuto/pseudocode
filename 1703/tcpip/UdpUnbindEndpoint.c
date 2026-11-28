/*
 * XREFs of UdpUnbindEndpoint @ 0x1C00C0BE8
 * Callers:
 *     UdpCloseEndpoint @ 0x1C003BA3C (UdpCloseEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C003DDC4 (UdpCheckAndDeplumbWakePattern.c)
 *     InetDereferenceLocalAddressAf @ 0x1C003F180 (InetDereferenceLocalAddressAf.c)
 *     InetGetCompartmentContext @ 0x1C0076000 (InetGetCompartmentContext.c)
 *     InetReleasePort @ 0x1C00A1A34 (InetReleasePort.c)
 */

__int64 __fastcall UdpUnbindEndpoint(__int64 a1)
{
  PERESOURCE *CompartmentContext; // rax
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx

  CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(_DWORD **)(a1 + 72));
  InetReleasePort(*CompartmentContext, *(_WORD *)(a1 + 120), a1 + 112, 0LL);
  UdpCheckAndDeplumbWakePattern(a1);
  result = *(_QWORD *)(a1 + 104);
  _InterlockedDecrement((volatile signed __int32 *)(32LL * HIDWORD(KeGetPcr()[1].LockArray)
                                                  + *(_QWORD *)(result + 128)
                                                  + 24));
  v4 = *(_QWORD *)(a1 + 96);
  if ( v4 )
    result = InetDereferenceLocalAddressAf(*(_QWORD *)(a1 + 104), v4);
  v5 = *(_QWORD *)(a1 + 104);
  if ( v5 != *(_QWORD *)(a1 + 32) )
    result = InetDereferenceAf(v5);
  *(_DWORD *)(a1 + 20) &= ~1u;
  return result;
}
