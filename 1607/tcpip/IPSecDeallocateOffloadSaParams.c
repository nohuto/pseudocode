/*
 * XREFs of IPSecDeallocateOffloadSaParams @ 0x1C021080C
 * Callers:
 *     IPSecPlumbSa @ 0x1C0210ED0 (IPSecPlumbSa.c)
 *     IPSecUnplumbHw @ 0x1C02114D0 (IPSecUnplumbHw.c)
 *     IPSecUnplumbSa @ 0x1C021161C (IPSecUnplumbSa.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 */

__int64 __fastcall IPSecDeallocateOffloadSaParams(PVOID *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return WfpNamedPoolFree(0x4F6F7449u, a1);
  return result;
}
