/*
 * XREFs of IppFindNeighbor @ 0x1C001ED2C
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C001EA70 (IpGetAllNeighborParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00281A8 (IppFindNeighborUnderNSLock.c)
 */

__int64 __fastcall IppFindNeighbor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 NeighborUnderNSLock; // rax
  __int64 v7; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h]

  RtlAcquireReadLock((PKSPIN_LOCK)(a1 + 288));
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 296));
  v7 = NeighborUnderNSLock;
  KeLowerIrql(NewIrql);
  return v7;
}
