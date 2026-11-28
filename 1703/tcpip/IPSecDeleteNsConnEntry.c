/*
 * XREFs of IPSecDeleteNsConnEntry @ 0x1C017F034
 * Callers:
 *     IPSecCreateNsConnentryInbound @ 0x1C021D5F4 (IPSecCreateNsConnentryInbound.c)
 *     IPSecDerefNsConnEntryAleOwnership @ 0x1C021D708 (IPSecDerefNsConnEntryAleOwnership.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C02214D0 (IPSecDestroyInboundPacketContext.c)
 * Callees:
 *     IPSecDerefNsConnEntry @ 0x1C021D6D0 (IPSecDerefNsConnEntry.c)
 *     IPSecSetNsConnectionEntryDeleted @ 0x1C021DC3C (IPSecSetNsConnectionEntryDeleted.c)
 *     IPSecDeleteFromHashTable @ 0x1C021F6F8 (IPSecDeleteFromHashTable.c)
 */

__int64 __fastcall IPSecDeleteNsConnEntry(__int64 a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  if ( (*(_DWORD *)(a1 + 144) & 1) != 0 )
  {
    IPSecDeleteFromHashTable(a1 + 88);
    *(_DWORD *)(a1 + 144) &= ~1u;
    IPSecSetNsConnectionEntryDeleted(a1);
  }
  if ( (*(_DWORD *)(a1 + 144) & 2) != 0 )
  {
    IPSecDeleteFromHashTable(a1 + 112);
    *(_DWORD *)(a1 + 144) &= ~2u;
  }
  return IPSecDerefNsConnEntry(a1, &v3);
}
