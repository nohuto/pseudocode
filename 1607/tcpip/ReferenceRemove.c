/*
 * XREFs of ReferenceRemove @ 0x1C00C64D8
 * Callers:
 *     IPSecDeRefSa @ 0x1C020703C (IPSecDeRefSa.c)
 *     IPSecDerefNsConnEntry @ 0x1C02094B4 (IPSecDerefNsConnEntry.c)
 *     IPSecDerefNsConnEntryAleOwnership @ 0x1C02094E8 (IPSecDerefNsConnEntryAleOwnership.c)
 *     IPSecDeRefOffloadParams @ 0x1C021077C (IPSecDeRefOffloadParams.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReferenceRemove(__int64 a1, volatile signed __int32 *a2)
{
  return (unsigned int)_InterlockedDecrement(a2);
}
