/*
 * XREFs of ReferenceRemove @ 0x1C018EEC0
 * Callers:
 *     IPSecDeRefSa @ 0x1C0229524 (IPSecDeRefSa.c)
 *     IPSecDerefNsConnEntry @ 0x1C02307BC (IPSecDerefNsConnEntry.c)
 *     IPSecDerefNsConnEntryAleOwnership @ 0x1C02307F4 (IPSecDerefNsConnEntryAleOwnership.c)
 *     IPSecDeRefOffloadParams @ 0x1C0238D24 (IPSecDeRefOffloadParams.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReferenceRemove(__int64 a1, volatile signed __int32 *a2)
{
  return (unsigned int)_InterlockedDecrement(a2);
}
