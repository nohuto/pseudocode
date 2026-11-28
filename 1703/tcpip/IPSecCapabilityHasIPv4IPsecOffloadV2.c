/*
 * XREFs of IPSecCapabilityHasIPv4IPsecOffloadV2 @ 0x1C018082C
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C00831D0 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C0083390 (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPv4IPsecOffloadV2(__int64 a1)
{
  return a1 && IPSecCapabilityHasIPsecOffloadV2(a1) != 0;
}
