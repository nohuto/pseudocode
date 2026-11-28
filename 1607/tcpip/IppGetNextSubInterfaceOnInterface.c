/*
 * XREFs of IppGetNextSubInterfaceOnInterface @ 0x1C00AFECC
 * Callers:
 *     IppSendNeighborSolicitation @ 0x1C00782F4 (IppSendNeighborSolicitation.c)
 *     IppInterfaceRundown @ 0x1C008FB14 (IppInterfaceRundown.c)
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces @ 0x1C00AFCDC (Ipv6pSendRouterSolicitationOnAllSubInterfaces.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C00AFD48 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppSendDadSolicitation @ 0x1C00AFE28 (IppSendDadSolicitation.c)
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1C017CA2C (Icmpv4SendRouterAdvertisementOnAllSubInterfaces.c)
 *     Icmpv4SendRouterSolicitationOnAllSubInterfaces @ 0x1C017CE8C (Icmpv4SendRouterSolicitationOnAllSubInterfaces.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C0181954 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C001ECE8 (IppDereferenceSubInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 */

volatile signed __int32 *__fastcall IppGetNextSubInterfaceOnInterface(__int64 a1, const void *a2, _QWORD *a3)
{
  _QWORD **v4; // rbp
  KIRQL v7; // r12
  _QWORD **v8; // rdi
  _QWORD *v9; // rdi
  volatile signed __int32 *v10; // rbx

  v4 = (_QWORD **)(a1 + 360);
  v7 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 288));
  v8 = v4;
  if ( a3 && !a3[6] )
    v8 = (_QWORD **)(a3 + 8);
  v9 = *v8;
  if ( v9 == v4 )
    goto LABEL_13;
  do
  {
    v10 = (volatile signed __int32 *)(v9 - 8);
    if ( !a2 )
      break;
    if ( memcmp((const void *)(v10 + 4), a2, 8uLL) > 0 )
      break;
    v9 = (_QWORD *)*v9;
  }
  while ( v9 != v4 );
  if ( v9 == v4 )
LABEL_13:
    v10 = 0LL;
  if ( v10 )
    _InterlockedIncrement(v10 + 1);
  if ( a3 )
    IppDereferenceSubInterface(a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 296));
  KeLowerIrql(v7);
  return v10;
}
