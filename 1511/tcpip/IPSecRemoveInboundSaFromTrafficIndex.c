/*
 * XREFs of IPSecRemoveInboundSaFromTrafficIndex @ 0x1C016CE5C
 * Callers:
 *     IPSecRemoveInboundSaFromAllIndices @ 0x1C01FA94C (IPSecRemoveInboundSaFromAllIndices.c)
 *     IPSecUpdateInboundSaV4 @ 0x1C01FEBE8 (IPSecUpdateInboundSaV4.c)
 *     IPSecUpdateInboundSaV6 @ 0x1C01FEE7C (IPSecUpdateInboundSaV6.c)
 * Callees:
 *     IPSecClearSaOnInboundTrafficHash @ 0x1C01EB834 (IPSecClearSaOnInboundTrafficHash.c)
 *     IPSecGetSaTrafficHashEntry @ 0x1C01EB854 (IPSecGetSaTrafficHashEntry.c)
 *     IPSecIsSaOnInboundTrafficHash @ 0x1C01EB868 (IPSecIsSaOnInboundTrafficHash.c)
 *     IPSecDeleteFromHashTable @ 0x1C01FA2B4 (IPSecDeleteFromHashTable.c)
 */

__int64 __fastcall IPSecRemoveInboundSaFromTrafficIndex(__int64 a1)
{
  __int64 result; // rax
  __int64 SaTrafficHashEntry; // rax

  result = IPSecIsSaOnInboundTrafficHash();
  if ( (_DWORD)result )
  {
    SaTrafficHashEntry = IPSecGetSaTrafficHashEntry();
    IPSecDeleteFromHashTable(SaTrafficHashEntry);
    return IPSecClearSaOnInboundTrafficHash(a1);
  }
  return result;
}
