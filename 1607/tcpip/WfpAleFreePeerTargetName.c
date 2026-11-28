/*
 * XREFs of WfpAleFreePeerTargetName @ 0x1C007700C
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x1C0075CC4 (WfpAlepSetPeerTarget.c)
 *     WfpAleCopyPeerTargetName @ 0x1C00760E8 (WfpAleCopyPeerTargetName.c)
 *     WfpAlepFreePeerInformation @ 0x1C0076F58 (WfpAlepFreePeerInformation.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C0146FFC (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     IPsecDestroyAleDiscardState @ 0x1C01758D4 (IPsecDestroyAleDiscardState.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAleFreePeerTargetName(_QWORD *P)
{
  void *v2; // rcx
  void *v3; // rcx

  if ( P )
  {
    v2 = (void *)P[1];
    if ( v2 )
      ExFreePoolWithTag(v2, 0x54506C41u);
    P[1] = 0xBADBADFABADBADFAuLL;
    v3 = (void *)P[3];
    if ( v3 )
      ExFreePoolWithTag(v3, 0x54506C41u);
    P[3] = 0xBADBADFABADBADFAuLL;
    ExFreePoolWithTag(P, 0x54506C41u);
  }
}
