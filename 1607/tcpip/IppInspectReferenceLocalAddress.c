/*
 * XREFs of IppInspectReferenceLocalAddress @ 0x1C00B0B60
 * Callers:
 *     WfpIpAddressCheckAndAdd @ 0x1C008521C (WfpIpAddressCheckAndAdd.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C00B0B28 (WfpAleSetBoundLocalAddress.c)
 *     WfpAleFindAndAcquireTcb @ 0x1C0142D60 (WfpAleFindAndAcquireTcb.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C01466F4 (WfpAleReauthorizeConnectionFromContext.c)
 *     WfpAleCompleteOperation @ 0x1C0148F40 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C0149490 (WfpAlePendOperation.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppFindCompartmentById @ 0x1C001E950 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppFindLocalAddress @ 0x1C00B0ACC (IppFindLocalAddress.c)
 */

int *__fastcall IppInspectReferenceLocalAddress(int a1, unsigned int a2, __int64 *a3)
{
  int *result; // rax
  int *v6; // rcx
  int *v7; // rsi
  __int64 LocalAddress; // rdi

  if ( *a3 )
    return (int *)CarAcquireCacheAwareReference(*(_QWORD *)(*a3 + 32), 1);
  v6 = &Ipv4Global;
  if ( a1 )
    v6 = &Ipv6Global;
  result = (int *)IppFindCompartmentById((__int64)v6, a2);
  v7 = result;
  if ( result )
  {
    LocalAddress = IppFindLocalAddress(result, a3);
    result = (int *)IppDereferenceCompartment(v7);
    if ( LocalAddress )
      *a3 = LocalAddress;
  }
  return result;
}
