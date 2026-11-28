/*
 * XREFs of IPSecSetNsConnectionEntryDeleted @ 0x1C0230D9C
 * Callers:
 *     IPSecDeleteNsConnEntry @ 0x1C018CA9C (IPSecDeleteNsConnEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetNsConnectionEntryDeleted(__int64 a1)
{
  *(_DWORD *)(a1 + 144) |= 8u;
}
