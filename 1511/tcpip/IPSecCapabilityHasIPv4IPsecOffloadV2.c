/*
 * XREFs of IPSecCapabilityHasIPv4IPsecOffloadV2 @ 0x1C016D9E4
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C00911F0 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C00913A0 (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPv4IPsecOffloadV2(__int64 a1)
{
  return a1 && IPSecCapabilityHasIPsecOffloadV2(a1) != 0;
}
