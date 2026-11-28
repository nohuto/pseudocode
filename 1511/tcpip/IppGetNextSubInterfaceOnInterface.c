/*
 * XREFs of IppGetNextSubInterfaceOnInterface @ 0x1C008E958
 * Callers:
 *     IppSendNeighborSolicitation @ 0x1C0064664 (IppSendNeighborSolicitation.c)
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces @ 0x1C008E768 (Ipv6pSendRouterSolicitationOnAllSubInterfaces.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C008E7D4 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppSendDadSolicitation @ 0x1C008E8B4 (IppSendDadSolicitation.c)
 *     IppInterfaceRundown @ 0x1C00A4C34 (IppInterfaceRundown.c)
 *     IppGetNextSubInterface @ 0x1C014F2C4 (IppGetNextSubInterface.c)
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1C016FB34 (Icmpv4SendRouterAdvertisementOnAllSubInterfaces.c)
 *     Icmpv4SendRouterSolicitationOnAllSubInterfaces @ 0x1C016FF94 (Icmpv4SendRouterSolicitationOnAllSubInterfaces.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C0174714 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceSubInterface @ 0x1C00669E0 (IppDereferenceSubInterface.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 */

volatile signed __int32 *__fastcall IppGetNextSubInterfaceOnInterface(__int64 a1, const void *a2, _QWORD *a3)
{
  _QWORD **v4; // rbp
  KIRQL v7; // r12
  _QWORD **v8; // rdi
  _QWORD *v9; // rdi
  volatile signed __int32 *v10; // rbx

  v4 = (_QWORD **)(a1 + 352);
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
