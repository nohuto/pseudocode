/*
 * XREFs of IPSecCapabilityHasIPv6IPsecOffloadV2 @ 0x1C018F1C8
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C000EE1C (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C000EFD8 (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPv6IPsecOffloadV2(__int64 a1)
{
  return a1 && *(_BYTE *)(a1 + 4) && IPSecCapabilityHasIPsecOffloadV2(a1) != 0;
}
