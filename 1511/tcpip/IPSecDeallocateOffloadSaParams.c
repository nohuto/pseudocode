/*
 * XREFs of IPSecDeallocateOffloadSaParams @ 0x1C01FF6DC
 * Callers:
 *     IPSecPlumbSa @ 0x1C01FFD94 (IPSecPlumbSa.c)
 *     IPSecUnplumbHw @ 0x1C0200390 (IPSecUnplumbHw.c)
 *     IPSecUnplumbSa @ 0x1C02004DC (IPSecUnplumbSa.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0002564 (WfpNamedPoolFree.c)
 */

__int64 __fastcall IPSecDeallocateOffloadSaParams(PVOID *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return WfpNamedPoolFree(0x4F6F7449u, a1);
  return result;
}
