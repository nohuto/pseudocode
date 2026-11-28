/*
 * XREFs of IppReferenceAddressPrimitive @ 0x1C0159AB8
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1C016BA60 (IpIpsProviderForwardPackets.c)
 * Callees:
 *     <none>
 */

signed __int64 __fastcall IppReferenceAddressPrimitive(__int64 a1)
{
  return CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
}
