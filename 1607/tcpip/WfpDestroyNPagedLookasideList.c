/*
 * XREFs of WfpDestroyNPagedLookasideList @ 0x1C0157864
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C0202698 (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C020CBDC (IPSecShutDownTunnelModule.c)
 *     IdpStateShutdown @ 0x1C0215ECC (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C0216870 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall WfpDestroyNPagedLookasideList(PNPAGED_LOOKASIDE_LIST Lookaside)
{
  ExDeleteNPagedLookasideList(Lookaside);
}
