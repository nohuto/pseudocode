/*
 * XREFs of IPsecDeleteInboundSaHashTableVisitor @ 0x1C020C230
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDeleteInboundSa @ 0x1C0207064 (IPSecDeleteInboundSa.c)
 *     IPSecGetSaFromSpiHashEntry @ 0x1C0207AEC (IPSecGetSaFromSpiHashEntry.c)
 */

__int64 __fastcall IPsecDeleteInboundSaHashTableVisitor(__int64 a1)
{
  __int64 SaFromSpiHashEntry; // [rsp+38h] [rbp+10h] BYREF

  SaFromSpiHashEntry = IPSecGetSaFromSpiHashEntry(a1);
  return IPSecDeleteInboundSa(&SaFromSpiHashEntry);
}
