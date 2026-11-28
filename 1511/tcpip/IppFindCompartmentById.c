/*
 * XREFs of IppFindCompartmentById @ 0x1C0061194
 * Callers:
 *     IpGetAllSortedAddressParameters @ 0x1C0059380 (IpGetAllSortedAddressParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C005B80C (IppCreateSortedAddressPairsEx.c)
 *     IpNlpReferenceLocalAddress @ 0x1C005D4A0 (IpNlpReferenceLocalAddress.c)
 *     IppGetAllLocalAddressParameters @ 0x1C006065C (IppGetAllLocalAddressParameters.c)
 *     IpEnumerateAllUnicastAddresses @ 0x1C0060930 (IpEnumerateAllUnicastAddresses.c)
 *     IpGetAllNeighborParameters @ 0x1C0066920 (IpGetAllNeighborParameters.c)
 *     IpNlpQuerySessionInfo @ 0x1C0073EC0 (IpNlpQuerySessionInfo.c)
 *     IpGetAllInterfaceParameters @ 0x1C0075A80 (IpGetAllInterfaceParameters.c)
 *     IppGetCompartment @ 0x1C00811BC (IppGetCompartment.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00A497C (IppInspectFindInterfaceByIndex.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00A4A14 (IppInspectReferenceLocalAddress.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A7238 (IppAddOrDeletePersistentRoutes.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00A98B0 (Ipv4SetAllRouteParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00B4370 (Ipv4SetAllPathParameters.c)
 *     Ipv4GetAllPathParameters @ 0x1C00B44F0 (Ipv4GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00B4620 (Ipv6SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C00B4910 (Ipv6GetAllPathParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C014F3B8 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectBuildHeaders @ 0x1C0151650 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C0151AA0 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C0151BF0 (IppInspectInjectTlSend.c)
 *     IppGetForwardInjectionParameters @ 0x1C0153160 (IppGetForwardInjectionParameters.c)
 *     IppInspectInjectReceive @ 0x1C01539F0 (IppInspectInjectReceive.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0154BD0 (IpInvalidatePathCachedInformation.c)
 *     IpEnumerateAllNeighbors @ 0x1C0157220 (IpEnumerateAllNeighbors.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C015C950 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C015CEEC (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C015F240 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C015F620 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C015F6B0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C015F8F0 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C015FB30 (IpIpsProviderSetInterfaceContext.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0161814 (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0162494 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateMfeKey @ 0x1C0162DAC (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0162E24 (IppValidateSetAllMfeParameters.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall IppFindCompartmentById(__int64 a1, __int64 a2)
{
  int ThreadObjectCompartmentId; // edi
  KIRQL v4; // bp
  _QWORD **v5; // rcx
  _QWORD *i; // rax
  volatile signed __int32 *v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  ThreadObjectCompartmentId = a2;
  if ( !(_DWORD)a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2);
  v4 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 17928));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17920)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17928));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17920), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 17928));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v5 = (_QWORD **)(*(_QWORD *)(a1 + 17912)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 17908) - 1)));
  for ( i = *v5; i != v5; i = (_QWORD *)*i )
  {
    v7 = (volatile signed __int32 *)(i - 3);
    if ( *((_DWORD *)i - 6) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement(v7 + 4);
      goto LABEL_9;
    }
  }
  v7 = 0LL;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17928));
  KeLowerIrql(v4);
  return v7;
}
