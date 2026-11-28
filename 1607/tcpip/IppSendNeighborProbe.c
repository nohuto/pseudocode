/*
 * XREFs of IppSendNeighborProbe @ 0x1C00B0F9C
 * Callers:
 *     IppDetectGatewayReachability @ 0x1C00AF0CC (IppDetectGatewayReachability.c)
 * Callees:
 *     IppFindBestSourceAddressOnInterface @ 0x1C001D180 (IppFindBestSourceAddressOnInterface.c)
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     IppSendNeighborSolicitation @ 0x1C00782F4 (IppSendNeighborSolicitation.c)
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
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(*(_QWORD *)(a1 + 8), a1 + 208, 0LL);
    if ( BestSourceAddressOnInterface )
      IppSendNeighborSolicitation(0, a1, BestSourceAddressOnInterface);
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 296));
    KeLowerIrql(NewIrql);
  }
}
