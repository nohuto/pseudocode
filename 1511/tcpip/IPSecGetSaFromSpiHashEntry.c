/*
 * XREFs of IPSecGetSaFromSpiHashEntry @ 0x1C01F69D0
 * Callers:
 *     IPSecLookupInboundSaBySPI @ 0x1C01FA8F0 (IPSecLookupInboundSaBySPI.c)
 *     IPSecSASPILookupComparisonCallback @ 0x1C01FAE00 (IPSecSASPILookupComparisonCallback.c)
 *     IPsecDeleteInboundSaHashTableVisitor @ 0x1C01FB0F0 (IPsecDeleteInboundSaHashTableVisitor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromSpiHashEntry(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
    return a1 - 88;
  return result;
}
