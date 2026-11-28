/*
 * XREFs of ?IsMatch@LOOKUP_ENTRY@@QEAA_NPEBGHI@Z @ 0x1800C42D4
 * Callers:
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x1800C01F8 (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall LOOKUP_ENTRY::IsMatch(const unsigned __int16 **this, const unsigned __int16 *a2, int a3, int a4)
{
  return this[2] == a2 && *(_DWORD *)this == a3 && *((unsigned __int16 *)this + 2) == a4;
}
