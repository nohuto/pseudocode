/*
 * XREFs of IppFindInterfaceByIndex @ 0x1C007B1AC
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0031AF0 (IpNlpSetSessionInfo.c)
 *     IppEvaluateSortInformation @ 0x1C0034160 (IppEvaluateSortInformation.c)
 *     IpNlpReferenceLocalAddress @ 0x1C005D4A0 (IpNlpReferenceLocalAddress.c)
 *     IppCreateMulticastSessionState @ 0x1C0087478 (IppCreateMulticastSessionState.c)
 *     IppFindInterfaceByRequest @ 0x1C00A1FB8 (IppFindInterfaceByRequest.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00A497C (IppInspectFindInterfaceByIndex.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A7238 (IppAddOrDeletePersistentRoutes.c)
 *     IppGetInterface @ 0x1C014F2A4 (IppGetInterface.c)
 *     IppGetForwardInjectionParameters @ 0x1C0153160 (IppGetForwardInjectionParameters.c)
 *     IppInspectInjectReceive @ 0x1C01539F0 (IppInspectInjectReceive.c)
 *     IpIpsProviderFindNextHop @ 0x1C015F240 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C015F620 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C015F6B0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C015F8F0 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C015FB30 (IpIpsProviderSetInterfaceContext.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C0161F20 (IppDispatchMfeQueuedPackets.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0162E24 (IppValidateSetAllMfeParameters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindInterfaceByIndexUnderLock @ 0x1C007B208 (IppFindInterfaceByIndexUnderLock.c)
 */

__int64 __fastcall IppFindInterfaceByIndex(__int64 a1, unsigned int a2)
{
  KIRQL v4; // di
  __int64 InterfaceByIndexUnderLock; // rax
  __int64 v6; // rbx

  v4 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 128));
  InterfaceByIndexUnderLock = IppFindInterfaceByIndexUnderLock(a1, a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 136));
  v6 = InterfaceByIndexUnderLock;
  KeLowerIrql(v4);
  return v6;
}
