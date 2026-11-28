/*
 * XREFs of IPSecGetKeyModuleBlobOnConnection @ 0x1C02376FC
 * Callers:
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C022EE58 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C0232FE0 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetKeyModuleBlobOnConnection(__int64 a1)
{
  __int64 v1; // rdx

  v1 = 0LL;
  if ( a1 && (*(_DWORD *)(a1 + 36) & 1) == 0 && (*(_DWORD *)(a1 + 32) & 0x10000) != 0 )
    return *(_QWORD *)(*(_QWORD *)(a1 + 224) + 64LL);
  return v1;
}
