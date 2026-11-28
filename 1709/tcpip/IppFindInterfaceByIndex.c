/*
 * XREFs of IppFindInterfaceByIndex @ 0x1C001AD00
 * Callers:
 *     IppAddOrDeletePersistentRoutes @ 0x1C0005E10 (IppAddOrDeletePersistentRoutes.c)
 *     IppFindInterfaceByRequest @ 0x1C000BF8C (IppFindInterfaceByRequest.c)
 *     IpNlpQueryInterfaceProperty @ 0x1C000D8A0 (IpNlpQueryInterfaceProperty.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C0013824 (IppInspectFindInterfaceByIndex.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C001ABDC (WfpGetProfileIdFromPacketInbound.c)
 *     IppEvaluateSortInformation @ 0x1C0025170 (IppEvaluateSortInformation.c)
 *     IpNlpReferenceLocalAddress @ 0x1C003BEB0 (IpNlpReferenceLocalAddress.c)
 *     IpNlpSetSessionInfo @ 0x1C0074830 (IpNlpSetSessionInfo.c)
 *     IppGetInterface @ 0x1C0166B0C (IppGetInterface.c)
 *     IppGetForwardInjectionParameters @ 0x1C0170350 (IppGetForwardInjectionParameters.c)
 *     IppInspectInjectReceiveEx @ 0x1C0170F30 (IppInspectInjectReceiveEx.c)
 *     IpIpsProviderFindNextHop @ 0x1C017B8B0 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C017BD10 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C017BDC0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C017C080 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C017C2D0 (IpIpsProviderSetInterfaceContext.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C017F570 (IppDispatchMfeQueuedPackets.c)
 *     IppValidateSetAllMfeParameters @ 0x1C01804F8 (IppValidateSetAllMfeParameters.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall IppFindInterfaceByIndex(__int64 a1, int a2)
{
  __int64 v3; // rbx
  KIRQL v5; // bp
  _QWORD *i; // rax
  volatile signed __int32 *v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 144;
  v5 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v3) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *(_QWORD **)(a1 + 160); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 160) )
    {
      v7 = 0LL;
      goto LABEL_9;
    }
    v7 = (volatile signed __int32 *)(i - 21);
    if ( *((_DWORD *)i - 40) == a2 )
      break;
  }
  _InterlockedIncrement(v7 + 36);
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  KeLowerIrql(v5);
  return v7;
}
