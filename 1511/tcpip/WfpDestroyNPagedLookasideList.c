/*
 * XREFs of WfpDestroyNPagedLookasideList @ 0x1C014DA80
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C01F1588 (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C01FBAA4 (IPSecShutDownTunnelModule.c)
 *     IdpStateShutdown @ 0x1C0204EC4 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C0205858 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall WfpDestroyNPagedLookasideList(PNPAGED_LOOKASIDE_LIST Lookaside)
{
  ExDeleteNPagedLookasideList(Lookaside);
}
