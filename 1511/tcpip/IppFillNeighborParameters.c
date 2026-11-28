/*
 * XREFs of IppFillNeighborParameters @ 0x1C0064CE4
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C0066920 (IpGetAllNeighborParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008BF30 (IpGetAllResolveNeighborParameters.c)
 * Callees:
 *     IppFillNeighborParametersUnderLock @ 0x1C0064D50 (IppFillNeighborParametersUnderLock.c)
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 */

void __fastcall IppFillNeighborParameters(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  KIRQL v9; // [rsp+40h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 8);
  RtlAcquireReadLock((PKSPIN_LOCK)(v4 + 288));
  IppFillNeighborParametersUnderLock(a1, a2, a3, a4);
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 296));
  KeLowerIrql(v9);
}
