/*
 * XREFs of IppFindSubInterfaceByLuid @ 0x1C009F604
 * Callers:
 *     Ipv4SetAllRouteParameters @ 0x1C009F3F0 (Ipv4SetAllRouteParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C01680A8 (IppValidateSetAllSubInterfaceParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C01722F0 (IpSetAllNeighborParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C019ABA0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C009F690 (IppFindInterfaceByLuid.c)
 */

__int64 __fastcall IppFindSubInterfaceByLuid(__int64 a1, __int64 a2, _QWORD *a3)
{
  volatile signed __int32 *v4; // rdi
  __int64 result; // rax
  __int64 v6; // rbx
  volatile signed __int32 *i; // rdx
  KIRQL NewIrql; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0LL;
  result = IppFindInterfaceByLuid();
  v6 = result;
  if ( result )
  {
    RtlAcquireReadLock((volatile signed __int32 *)(result + 288), &NewIrql);
    for ( i = *(volatile signed __int32 **)(v6 + 360);
          i != (volatile signed __int32 *)(v6 + 360);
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
    KeLowerIrql(NewIrql);
    IppDereferenceInterface((PVOID)v6);
    return (__int64)v4;
  }
  return result;
}
