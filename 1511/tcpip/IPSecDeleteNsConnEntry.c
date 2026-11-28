/*
 * XREFs of IPSecDeleteNsConnEntry @ 0x1C016C388
 * Callers:
 *     IPSecCreateNsConnentryInbound @ 0x1C01F82CC (IPSecCreateNsConnentryInbound.c)
 *     IPSecDerefNsConnEntryAleOwnership @ 0x1C01F83D8 (IPSecDerefNsConnEntryAleOwnership.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C01FBD94 (IPSecDestroyInboundPacketContext.c)
 * Callees:
 *     IPSecSetNsConnectionEntryDeleted @ 0x1C01EB89C (IPSecSetNsConnectionEntryDeleted.c)
 *     IPSecDerefNsConnEntry @ 0x1C01F83A4 (IPSecDerefNsConnEntry.c)
 *     IPSecDeleteFromHashTable @ 0x1C01FA2B4 (IPSecDeleteFromHashTable.c)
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
