/*
 * XREFs of IppFindCompartmentById @ 0x1C004B680
 * Callers:
 *     IpNlpReferenceLocalAddress @ 0x1C003A260 (IpNlpReferenceLocalAddress.c)
 *     IpNlpQuerySessionInfo @ 0x1C0041110 (IpNlpQuerySessionInfo.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C0048038 (IppInspectFindInterfaceByIndex.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C0051450 (IppCreateSortedAddressPairsEx.c)
 *     IpGetAllSortedAddressParameters @ 0x1C0078510 (IpGetAllSortedAddressParameters.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A6E0C (IppAddOrDeletePersistentRoutes.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00A8CFC (IppInspectReferenceLocalAddress.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00AAEE0 (Ipv4SetAllRouteParameters.c)
 *     IppGetCompartment @ 0x1C00BA2FC (IppGetCompartment.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C015C680 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectBuildHeaders @ 0x1C015F0B0 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C015F500 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C015F650 (IppInspectInjectTlSend.c)
 *     IpInvalidatePathCachedInformation @ 0x1C01606D0 (IpInvalidatePathCachedInformation.c)
 *     IppGetForwardInjectionParameters @ 0x1C0165568 (IppGetForwardInjectionParameters.c)
 *     IppInspectInjectReceive @ 0x1C01660D0 (IppInspectInjectReceive.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C016D4A0 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C016DBB4 (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C0170A80 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C0170EC0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C0170F70 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0171230 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C0171480 (IpIpsProviderSetInterfaceContext.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0173954 (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0174648 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateMfeKey @ 0x1C0174FB8 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0175038 (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C01837B0 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0189210 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall IppFindCompartmentById(__int64 a1, int a2)
{
  int ThreadObjectCompartmentId; // edi
  KIRQL v4; // bp
  _QWORD **v5; // rcx
  _QWORD *i; // rax
  volatile signed __int32 *v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  ThreadObjectCompartmentId = a2;
  if ( !a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v4 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 17752));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17744)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17752));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17744), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 17752));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v5 = (_QWORD **)(*(_QWORD *)(a1 + 17736)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 17732) - 1)));
  for ( i = *v5; i != v5; i = (_QWORD *)*i )
  {
    v7 = (volatile signed __int32 *)(i - 6);
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement(v7 + 8);
      goto LABEL_9;
    }
  }
  v7 = 0LL;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17752));
  KeLowerIrql(v4);
  return v7;
}
