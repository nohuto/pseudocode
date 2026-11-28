/*
 * XREFs of IppInspectReferenceLocalAddress @ 0x1C00A8CFC
 * Callers:
 *     WfpIpAddressCheckAndAdd @ 0x1C00A58E0 (WfpIpAddressCheckAndAdd.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C00A8CBC (WfpAleSetBoundLocalAddress.c)
 *     WfpAleFindAndAcquireTcb @ 0x1C0141BA0 (WfpAleFindAndAcquireTcb.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C01454F0 (WfpAleReauthorizeConnectionFromContext.c)
 *     WfpAleCompleteOperation @ 0x1C0147E30 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C0148490 (WfpAlePendOperation.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C004B680 (IppFindCompartmentById.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppFindLocalAddress @ 0x1C016986C (IppFindLocalAddress.c)
 */

volatile signed __int32 *__fastcall IppInspectReferenceLocalAddress(int a1, int a2, __int64 a3)
{
  volatile signed __int32 *result; // rax
  int *v6; // rcx
  volatile signed __int32 *v7; // rsi
  __int64 LocalAddress; // rdi

  if ( *(_QWORD *)a3 )
    return (volatile signed __int32 *)CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)a3 + 32LL), 1);
  v6 = &Ipv4Global;
  if ( a1 )
    v6 = &Ipv6Global;
  result = IppFindCompartmentById((__int64)v6, a2);
  v7 = result;
  if ( result )
  {
    LocalAddress = IppFindLocalAddress(result, a3);
    result = (volatile signed __int32 *)IppDereferenceCompartment((PVOID)v7);
    if ( LocalAddress )
      *(_QWORD *)a3 = LocalAddress;
  }
  return result;
}
