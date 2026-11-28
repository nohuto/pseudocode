/*
 * XREFs of IppSendNeighborProbe @ 0x1C008EBCC
 * Callers:
 *     IppDetectGatewayReachability @ 0x1C008C20C (IppDetectGatewayReachability.c)
 * Callees:
 *     IppSendNeighborSolicitation @ 0x1C0064664 (IppSendNeighborSolicitation.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C00649D8 (IppFindBestSourceAddressOnInterface.c)
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 */

void __fastcall IppSendNeighborProbe(__int64 a1)
{
  __int64 v2; // rax
  __int64 BestSourceAddressOnInterface; // rax
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 288LL), &NewIrql);
  v2 = *(_QWORD *)(a1 + 8);
  if ( (*(_BYTE *)(a1 + 69) & 8) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 296));
    KeLowerIrql(NewIrql);
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(*(_QWORD *)(a1 + 8), (IN6_ADDR *)(a1 + 208), 0LL);
    if ( BestSourceAddressOnInterface )
      IppSendNeighborSolicitation(0, a1, BestSourceAddressOnInterface);
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 296));
    KeLowerIrql(NewIrql);
  }
}
