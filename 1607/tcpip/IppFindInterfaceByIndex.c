/*
 * XREFs of IppFindInterfaceByIndex @ 0x1C0021DFC
 * Callers:
 *     IppInspectFindInterfaceByIndex @ 0x1C001EA0C (IppInspectFindInterfaceByIndex.c)
 *     IppEvaluateSortInformation @ 0x1C00561C0 (IppEvaluateSortInformation.c)
 *     IpNlpSetSessionInfo @ 0x1C0063400 (IpNlpSetSessionInfo.c)
 *     IpNlpReferenceLocalAddress @ 0x1C00649B0 (IpNlpReferenceLocalAddress.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C0091CD8 (IppAddOrDeletePersistentRoutes.c)
 *     IppFindInterfaceByRequest @ 0x1C00A33FC (IppFindInterfaceByRequest.c)
 *     IppCreateMulticastSessionState @ 0x1C00A7F24 (IppCreateMulticastSessionState.c)
 *     IppGetInterface @ 0x1C0159184 (IppGetInterface.c)
 *     IppGetForwardInjectionParameters @ 0x1C015CF40 (IppGetForwardInjectionParameters.c)
 *     IppInspectInjectReceive @ 0x1C015D8F0 (IppInspectInjectReceive.c)
 *     IpIpsProviderFindNextHop @ 0x1C016B850 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C016BCC0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C016BD60 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016BFE0 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C016C220 (IpIpsProviderSetInterfaceContext.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C016E70C (IppDispatchMfeQueuedPackets.c)
 *     IppValidateSetAllMfeParameters @ 0x1C016F620 (IppValidateSetAllMfeParameters.c)
 * Callees:
 *     IppFindInterfaceByIndexUnderLock @ 0x1C0021DD0 (IppFindInterfaceByIndexUnderLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 */

volatile signed __int32 *__fastcall IppFindInterfaceByIndex(__int64 a1, int a2)
{
  KIRQL v4; // di
  volatile signed __int32 *InterfaceByIndexUnderLock; // rax
  volatile signed __int32 *v6; // rbx

  v4 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 144));
  InterfaceByIndexUnderLock = IppFindInterfaceByIndexUnderLock(a1, a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  v6 = InterfaceByIndexUnderLock;
  KeLowerIrql(v4);
  return v6;
}
