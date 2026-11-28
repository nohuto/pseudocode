/*
 * XREFs of WfpAleFreePeerTargetName @ 0x1C0002520
 * Callers:
 *     WfpAlepFreePeerInformation @ 0x1C000246C (WfpAlepFreePeerInformation.c)
 *     WfpAleCopyPeerTargetName @ 0x1C0005388 (WfpAleCopyPeerTargetName.c)
 *     WfpAlepSetPeerTarget @ 0x1C000567C (WfpAlepSetPeerTarget.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C013E1CC (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     IPsecDestroyAleDiscardState @ 0x1C0168994 (IPsecDestroyAleDiscardState.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0002564 (WfpNamedPoolFree.c)
 */

__int64 __fastcall WfpAleFreePeerTargetName(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    WfpNamedPoolFree(0x54506C41u);
    WfpNamedPoolFree(0x54506C41u);
    return WfpNamedPoolFree(0x54506C41u);
  }
  return result;
}
