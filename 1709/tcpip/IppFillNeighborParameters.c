/*
 * XREFs of IppFillNeighborParameters @ 0x1C00109E0
 * Callers:
 *     IpGetAllResolveNeighborParameters @ 0x1C00107E0 (IpGetAllResolveNeighborParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C001AF44 (IppFillNeighborParametersUnderLock.c)
 */

void __fastcall IppFillNeighborParameters(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  KIRQL NewIrql; // [rsp+40h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 8);
  RtlAcquireReadLock((PKSPIN_LOCK)(v4 + 288));
  IppFillNeighborParametersUnderLock(a1, a2, a3, a4);
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 296));
  KeLowerIrql(NewIrql);
}
