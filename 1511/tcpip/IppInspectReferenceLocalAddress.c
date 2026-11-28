/*
 * XREFs of IppInspectReferenceLocalAddress @ 0x1C00A4A14
 * Callers:
 *     WfpIpAddressCheckAndAdd @ 0x1C00A46C8 (WfpIpAddressCheckAndAdd.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C00A49DC (WfpAleSetBoundLocalAddress.c)
 *     WfpAleFindAndAcquireTcb @ 0x1C013A9E0 (WfpAleFindAndAcquireTcb.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C013D964 (WfpAleReauthorizeConnectionFromContext.c)
 *     WfpAleCompleteOperation @ 0x1C013FA40 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C013FEF0 (WfpAlePendOperation.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppFindLocalAddress @ 0x1C00A4A90 (IppFindLocalAddress.c)
 */

signed __int64 __fastcall IppInspectReferenceLocalAddress(int a1, __int64 a2, __int64 a3)
{
  signed __int64 result; // rax
  int *v6; // rcx
  __int64 v7; // rsi
  __int64 LocalAddress; // rdi

  if ( *(_QWORD *)a3 )
    return CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)a3 + 32LL), 1);
  v6 = &Ipv4Global;
  if ( a1 )
    v6 = &Ipv6Global;
  result = (signed __int64)IppFindCompartmentById((__int64)v6, a2);
  v7 = result;
  if ( result )
  {
    LocalAddress = IppFindLocalAddress(result, a3);
    result = IppDereferenceCompartment(v7);
    if ( LocalAddress )
      *(_QWORD *)a3 = LocalAddress;
  }
  return result;
}
