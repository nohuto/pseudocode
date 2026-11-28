/*
 * XREFs of IPSecCapabilityHasIPv4IPsecOffloadV2 @ 0x1C017A81C
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C009FF04 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C00A00C8 (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPv4IPsecOffloadV2(__int64 a1)
{
  return a1 && IPSecCapabilityHasIPsecOffloadV2(a1) != 0;
}
