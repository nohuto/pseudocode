/*
 * XREFs of IppFindCompartmentById @ 0x1C001E950
 * Callers:
 *     IppInspectFindInterfaceByIndex @ 0x1C001EA0C (IppInspectFindInterfaceByIndex.c)
 *     IpNlpQuerySessionInfo @ 0x1C0059F90 (IpNlpQuerySessionInfo.c)
 *     IpNlpReferenceLocalAddress @ 0x1C00649B0 (IpNlpReferenceLocalAddress.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C0091CD8 (IppAddOrDeletePersistentRoutes.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0094100 (Ipv4SetAllRouteParameters.c)
 *     IpGetAllSortedAddressParameters @ 0x1C00A3F90 (IpGetAllSortedAddressParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C00A4090 (IppCreateSortedAddressPairsEx.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00B0B60 (IppInspectReferenceLocalAddress.c)
 *     Ipv4SetAllPathParameters @ 0x1C00BBCD0 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BBF60 (Ipv6SetAllPathParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C015925C (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectBuildHeaders @ 0x1C015B620 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C015BA70 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C015BBB0 (IppInspectInjectTlSend.c)
 *     IppGetForwardInjectionParameters @ 0x1C015CF40 (IppGetForwardInjectionParameters.c)
 *     IppInspectInjectReceive @ 0x1C015D8F0 (IppInspectInjectReceive.c)
 *     IpInvalidatePathCachedInformation @ 0x1C015EACC (IpInvalidatePathCachedInformation.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0168590 (IpSetAllCompartmentForwardingParameters.c)
 *     IppGetCompartment @ 0x1C016884C (IppGetCompartment.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C0168BE4 (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C016B850 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C016BCC0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C016BD60 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016BFE0 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C016C220 (IpIpsProviderSetInterfaceContext.c)
 *     IppCommitSetAllMfeParameters @ 0x1C016DFE4 (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C016EC80 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateMfeKey @ 0x1C016F5A8 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C016F620 (IppValidateSetAllMfeParameters.c)
 * Callees:
 *     IppFindCompartmentByIdUnderLock @ 0x1C001E9D8 (IppFindCompartmentByIdUnderLock.c)
 */

__int64 __fastcall IppFindCompartmentById(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  unsigned int ThreadObjectCompartmentId; // edi
  KIRQL v4; // bp
  __int64 CompartmentByIdUnderLock; // rax
  __int64 v6; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1 + 17704;
  ThreadObjectCompartmentId = a2;
  if ( !a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v4 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 24));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 16)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 24));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 16), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 24));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v2, ThreadObjectCompartmentId);
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 24));
  v6 = CompartmentByIdUnderLock;
  KeLowerIrql(v4);
  return v6;
}
