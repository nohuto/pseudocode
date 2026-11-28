/*
 * XREFs of IPSecSetNsConnectionEntryDeleted @ 0x1C021DC3C
 * Callers:
 *     IPSecDeleteNsConnEntry @ 0x1C017F034 (IPSecDeleteNsConnEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetNsConnectionEntryDeleted(__int64 a1)
{
  *(_DWORD *)(a1 + 144) |= 8u;
}
