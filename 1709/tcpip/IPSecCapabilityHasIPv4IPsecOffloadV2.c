/*
 * XREFs of IPSecCapabilityHasIPv4IPsecOffloadV2 @ 0x1C018F1A4
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C000EE1C (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C000EFD8 (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPv4IPsecOffloadV2(__int64 a1)
{
  return a1 && IPSecCapabilityHasIPsecOffloadV2(a1) != 0;
}
