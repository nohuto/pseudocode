/*
 * XREFs of IPSecCapabilityHasIPv6IPsecOffloadV2 @ 0x1C017A838
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C009FF04 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C00A00C8 (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPv6IPsecOffloadV2(__int64 a1)
{
  return a1 && *(_BYTE *)(a1 + 4) && IPSecCapabilityHasIPsecOffloadV2(a1) != 0;
}
