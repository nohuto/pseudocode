/*
 * XREFs of WfpAleFreePeerTargetName @ 0x1C0146198
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x1C0058BA0 (WfpAlepSetPeerTarget.c)
 *     WfpAleCopyPeerTargetName @ 0x1C0058E80 (WfpAleCopyPeerTargetName.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C0145E5C (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     IPsecDestroyAleDiscardState @ 0x1C017B548 (IPsecDestroyAleDiscardState.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AC0D0 (WfpNamedPoolFree.c)
 */

__int64 __fastcall WfpAleFreePeerTargetName(PVOID *a1)
{
  __int64 result; // rax
  PVOID *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v3 = a1;
    WfpNamedPoolFree(0x54506C41u, a1 + 1);
    WfpNamedPoolFree(0x54506C41u, a1 + 3);
    return WfpNamedPoolFree(0x54506C41u, (PVOID *)&v3);
  }
  return result;
}
