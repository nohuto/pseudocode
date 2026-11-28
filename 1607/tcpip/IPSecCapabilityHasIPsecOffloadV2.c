/*
 * XREFs of IPSecCapabilityHasIPsecOffloadV2 @ 0x1C00A00C8
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C009FF04 (IPSecSetOffloadInterfaceParams.c)
 *     IPSecCapabilityHasIPsecLSOOffloadV2 @ 0x1C017A7F8 (IPSecCapabilityHasIPsecLSOOffloadV2.c)
 *     IPSecCapabilityHasIPv4IPsecOffloadV2 @ 0x1C017A81C (IPSecCapabilityHasIPv4IPsecOffloadV2.c)
 *     IPSecCapabilityHasIPv6IPsecOffloadV2 @ 0x1C017A838 (IPSecCapabilityHasIPv6IPsecOffloadV2.c)
 * Callees:
 *     <none>
 */

char __fastcall IPSecCapabilityHasIPsecOffloadV2(__int64 a1)
{
  char result; // al

  result = 0;
  if ( a1
    && (*(_BYTE *)(a1 + 7) || *(_BYTE *)(a1 + 8) || *(_BYTE *)(a1 + 9))
    && (*(_DWORD *)(a1 + 24) || *(_DWORD *)(a1 + 20))
    && (*(_BYTE *)(a1 + 10) || *(_BYTE *)(a1 + 11) || *(_BYTE *)(a1 + 12)) )
  {
    if ( *(_DWORD *)(a1 + 28) )
      return 1;
  }
  return result;
}
