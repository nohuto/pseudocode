/*
 * XREFs of IppInspectReferenceLocalAddress @ 0x1C00B7CA8
 * Callers:
 *     WfpIpAddressCheckAndAdd @ 0x1C001585C (WfpIpAddressCheckAndAdd.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C00B7C68 (WfpAleSetBoundLocalAddress.c)
 *     WfpAleFindAndAcquireTcb @ 0x1C014B920 (WfpAleFindAndAcquireTcb.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C014F24C (WfpAleReauthorizeConnectionFromContext.c)
 *     WfpAleCompleteOperation @ 0x1C0152800 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C0152E60 (WfpAlePendOperation.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C001AD9C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     IppFindLocalAddress @ 0x1C0174A40 (IppFindLocalAddress.c)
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
