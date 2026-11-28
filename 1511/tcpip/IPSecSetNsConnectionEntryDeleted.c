/*
 * XREFs of IPSecSetNsConnectionEntryDeleted @ 0x1C01EB89C
 * Callers:
 *     IPSecDeleteNsConnEntry @ 0x1C016C388 (IPSecDeleteNsConnEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetNsConnectionEntryDeleted(__int64 a1)
{
  *(_DWORD *)(a1 + 144) |= 8u;
}
