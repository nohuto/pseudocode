/*
 * XREFs of IppFindSubInterfaceByLuid @ 0x1C006051C
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C0066920 (IpGetAllNeighborParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C0073500 (IpGetAllSubInterfaceParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00A98B0 (Ipv4SetAllRouteParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C01501E0 (IppValidateSetAllSubInterfaceParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0157590 (IpSetAllNeighborParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0175460 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C00616BC (IppFindInterfaceByLuid.c)
 */

__int64 __fastcall IppFindSubInterfaceByLuid(__int64 a1, __int64 a2, _QWORD *a3)
{
  volatile signed __int32 *v4; // rdi
  __int64 result; // rax
  __int64 v6; // rbx
  KIRQL v7; // si
  volatile signed __int32 *i; // rdx

  v4 = 0LL;
  result = IppFindInterfaceByLuid(a1);
  v6 = result;
  if ( result )
  {
    v7 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v6 + 288));
    for ( i = *(volatile signed __int32 **)(v6 + 352);
          i != (volatile signed __int32 *)(v6 + 352);
          i = *(volatile signed __int32 **)i )
    {
      if ( *((_QWORD *)i - 6) == *a3 )
      {
        v4 = i - 16;
        _InterlockedIncrement(i - 15);
        break;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 296));
    KeLowerIrql(v7);
    IppDereferenceInterface((PVOID)v6);
    return (__int64)v4;
  }
  return result;
}
