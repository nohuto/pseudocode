/*
 * XREFs of IPSecGetKeyModuleBlobOnConnection @ 0x1C01FE1A8
 * Callers:
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C01F3F3C (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C01FA768 (IPSecGetIndexingIdInfoFromAleEndpt.c)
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
