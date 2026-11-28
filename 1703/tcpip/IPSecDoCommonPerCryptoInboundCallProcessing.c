/*
 * XREFs of IPSecDoCommonPerCryptoInboundCallProcessing @ 0x1C021383C
 * Callers:
 *     IpSecEspDecryptInbound @ 0x1C017F3E0 (IpSecEspDecryptInbound.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecDoCommonPerCryptoInboundCallProcessing(int a1, __int64 a2)
{
  if ( !*(_DWORD *)(a2 + 292) )
    *(_DWORD *)(a2 + 296) += a1;
}
