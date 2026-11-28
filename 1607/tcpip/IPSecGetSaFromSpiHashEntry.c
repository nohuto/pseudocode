/*
 * XREFs of IPSecGetSaFromSpiHashEntry @ 0x1C0207AEC
 * Callers:
 *     IPSecLookupInboundSaBySPI @ 0x1C020BA3C (IPSecLookupInboundSaBySPI.c)
 *     IPSecSASPILookupComparisonCallback @ 0x1C020BF40 (IPSecSASPILookupComparisonCallback.c)
 *     IPsecDeleteInboundSaHashTableVisitor @ 0x1C020C230 (IPsecDeleteInboundSaHashTableVisitor.c)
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
