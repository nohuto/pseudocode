/*
 * XREFs of IppFindInterfaceByLuid @ 0x1C009F690
 * Callers:
 *     IppFindSubInterfaceByLuid @ 0x1C009F604 (IppFindSubInterfaceByLuid.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0166C88 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpIpsProviderAttachToInterface @ 0x1C017B3D0 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C017B750 (IpIpsProviderDetachFromInterface.c)
 *     IppGetNextProxyNeighbor @ 0x1C017DF68 (IppGetNextProxyNeighbor.c)
 *     Ipv4SetAllPathParameters @ 0x1C0192160 (Ipv4SetAllPathParameters.c)
 *     Ipv6GetAllPotentialRouters @ 0x1C01971D0 (Ipv6GetAllPotentialRouters.c)
 *     Ipv6SetAllPotentialRouters @ 0x1C01974B0 (Ipv6SetAllPotentialRouters.c)
 *     Ipv6SetAllPathParameters @ 0x1C019A840 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 */

volatile signed __int32 *__fastcall IppFindInterfaceByLuid(__int64 a1, _QWORD *a2)
{
  _QWORD *i; // r8
  volatile signed __int32 *v5; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 17752), &NewIrql);
  for ( i = *(_QWORD **)(a1 + 17768); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 17768) )
    {
      v5 = 0LL;
      goto LABEL_7;
    }
    v5 = (volatile signed __int32 *)(i - 19);
    if ( *a2 == *(i - 17) )
      break;
  }
  _InterlockedIncrement(v5 + 36);
LABEL_7:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17760));
  KeLowerIrql(NewIrql);
  return v5;
}
