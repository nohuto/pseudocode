/*
 * XREFs of IPSecSASPILookupComparisonCallback @ 0x1C020BF40
 * Callers:
 *     <none>
 * Callees:
 *     IPSecGetSaFromSpiHashEntry @ 0x1C0207AEC (IPSecGetSaFromSpiHashEntry.c)
 */

_BOOL8 __fastcall IPSecSASPILookupComparisonCallback(__int64 a1)
{
  __int64 SaFromSpiHashEntry; // rax
  _DWORD *v2; // rdx

  SaFromSpiHashEntry = IPSecGetSaFromSpiHashEntry(a1);
  return (*(_DWORD *)(SaFromSpiHashEntry + 216) & 0xFFFFFFFE) == *v2;
}
