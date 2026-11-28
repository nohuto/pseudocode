/*
 * XREFs of IPSecSetNsConnectionEntryDeleted @ 0x1C01FC764
 * Callers:
 *     IPSecDeleteNsConnEntry @ 0x1C0179260 (IPSecDeleteNsConnEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetNsConnectionEntryDeleted(__int64 a1)
{
  *(_DWORD *)(a1 + 144) |= 8u;
}
