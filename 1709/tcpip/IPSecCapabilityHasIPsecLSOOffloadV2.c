/*
 * XREFs of IPSecCapabilityHasIPsecLSOOffloadV2 @ 0x1C018F17C
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C000EE1C (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C000EFD8 (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPsecLSOOffloadV2(__int64 a1)
{
  return a1 && *(_BYTE *)(a1 + 13) && IPSecCapabilityHasIPsecOffloadV2(a1) != 0;
}
