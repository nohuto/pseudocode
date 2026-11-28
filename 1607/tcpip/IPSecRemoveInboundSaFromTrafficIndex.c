/*
 * XREFs of IPSecRemoveInboundSaFromTrafficIndex @ 0x1C0179D38
 * Callers:
 *     IPSecRemoveInboundSaFromAllIndices @ 0x1C020BA98 (IPSecRemoveInboundSaFromAllIndices.c)
 *     IPSecUpdateInboundSaV4 @ 0x1C020FD28 (IPSecUpdateInboundSaV4.c)
 *     IPSecUpdateInboundSaV6 @ 0x1C020FFB0 (IPSecUpdateInboundSaV6.c)
 * Callees:
 *     IPSecClearSaOnInboundTrafficHash @ 0x1C01FC704 (IPSecClearSaOnInboundTrafficHash.c)
 *     IPSecGetSaTrafficHashEntry @ 0x1C01FC724 (IPSecGetSaTrafficHashEntry.c)
 *     IPSecIsSaOnInboundTrafficHash @ 0x1C01FC730 (IPSecIsSaOnInboundTrafficHash.c)
 *     IPSecDeleteFromHashTable @ 0x1C020B400 (IPSecDeleteFromHashTable.c)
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
