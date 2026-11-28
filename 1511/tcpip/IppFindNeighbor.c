/*
 * XREFs of IppFindNeighbor @ 0x1C00668B8
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C0066920 (IpGetAllNeighborParameters.c)
 * Callees:
 *     IppFindNeighborUnderNSLock @ 0x1C00266B8 (IppFindNeighborUnderNSLock.c)
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 */

_LIST_ENTRY **__fastcall IppFindNeighbor(__int64 a1, _LIST_ENTRY *a2, const void *a3)
{
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  _LIST_ENTRY **v7; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 288), &NewIrql);
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 296));
  v7 = NeighborUnderNSLock;
  KeLowerIrql(NewIrql);
  return v7;
}
