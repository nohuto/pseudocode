/*
 * XREFs of UdpCloseEndpointWorkQueueRoutine @ 0x1C0136490
 * Callers:
 *     UdpCloseEndpoint @ 0x1C0009968 (UdpCloseEndpoint.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0019A34 (InetGetCompartmentContext.c)
 *     InetDereferenceLocalAddressAf @ 0x1C001C02C (InetDereferenceLocalAddressAf.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C0064F10 (UdpCheckAndDeplumbWakePattern.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     InetReleasePortReservationsByKey @ 0x1C0067480 (InetReleasePortReservationsByKey.c)
 *     InetReleasePort @ 0x1C008780C (InetReleasePort.c)
 *     UdpDereferenceEndpoint @ 0x1C00ACB30 (UdpDereferenceEndpoint.c)
 */

void __fastcall UdpCloseEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  PERESOURCE *CompartmentContext; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int *v6; // rax
  PERESOURCE *v7; // rax

  do
  {
    v2 = (__int64)(a1 - 20);
    a1 = (_QWORD *)*a1;
    if ( (*(_DWORD *)(v2 + 20) & 1) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(_DWORD **)(v2 + 72));
      InetReleasePort(*CompartmentContext, *(_WORD *)(v2 + 120), v2 + 112, 0LL);
      UdpCheckAndDeplumbWakePattern(v2);
      _InterlockedDecrement((volatile signed __int32 *)(32LL * HIDWORD(KeGetPcr()[1].LockArray)
                                                      + *(_QWORD *)(*(_QWORD *)(v2 + 104) + 128LL)
                                                      + 24));
      v4 = *(_QWORD *)(v2 + 96);
      if ( v4 )
        InetDereferenceLocalAddressAf(*(_QWORD *)(v2 + 104), v4);
      v5 = *(_QWORD *)(v2 + 104);
      if ( v5 != *(_QWORD *)(v2 + 32) )
        InetDereferenceAf(v5);
    }
    v6 = *(unsigned int **)(v2 + 72);
    if ( v6 )
    {
      v7 = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, *v6);
      InetReleasePortReservationsByKey(*v7, v2);
    }
    UdpDereferenceEndpoint(v2);
  }
  while ( a1 );
}
