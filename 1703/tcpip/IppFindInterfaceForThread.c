/*
 * XREFs of IppFindInterfaceForThread @ 0x1C0089A58
 * Callers:
 *     IpGetAllRouteParameters @ 0x1C0037130 (IpGetAllRouteParameters.c)
 *     IpGetAllNeighborParameters @ 0x1C00704F0 (IpGetAllNeighborParameters.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C0072EF0 (IpGetAllInterfaceHopParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0089440 (IppGetAllLocalAddressParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0091D64 (IppValidateSetAllLocalAddressParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00948F0 (IpGetAllResolveNeighborParameters.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C015BC20 (IpSetAllDisconnectInterfaceParameters.c)
 *     IpSetAllWakeUpPatternParameters @ 0x1C015BF20 (IpSetAllWakeUpPatternParameters.c)
 *     IppValidateSetAllInterfaceUnprivilegedParameters @ 0x1C015D934 (IppValidateSetAllInterfaceUnprivilegedParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0167440 (IpSetAllNeighborParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0168D20 (IpSetAllLocalMulticastAddressParameters.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C01729C0 (IpSetAllProxyNeighborParameters.c)
 *     IppGetExactProxyNeighbor @ 0x1C0172CFC (IppGetExactProxyNeighbor.c)
 *     Ipv4GetAllPathParameters @ 0x1C0183540 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C01837B0 (Ipv4SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C0188FC0 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0189210 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0049224 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007138C (IppIsCompartmentAccessibleByThread.c)
 */

volatile signed __int32 *__fastcall IppFindInterfaceForThread(__int64 a1, _BYTE *a2, char a3, _QWORD *a4)
{
  KIRQL v8; // bp
  _QWORD *i; // r10
  volatile signed __int32 *v10; // rbx

  v8 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 17760));
  for ( i = *(_QWORD **)(a1 + 17776); i != (_QWORD *)(a1 + 17776); i = (_QWORD *)*i )
  {
    v10 = (volatile signed __int32 *)(i - 19);
    if ( *a4 == *(i - 17) )
    {
      _InterlockedIncrement(v10 + 36);
      goto LABEL_6;
    }
  }
  v10 = 0LL;
LABEL_6:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17768));
  KeLowerIrql(v8);
  if ( v10 && !IppIsCompartmentAccessibleByThread(*(_QWORD *)v10, a2, a3) )
  {
    IppDereferenceInterface((PVOID)v10);
    return 0LL;
  }
  return v10;
}
