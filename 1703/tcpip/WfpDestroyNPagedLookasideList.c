/*
 * XREFs of WfpDestroyNPagedLookasideList @ 0x1C015A978
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C0216408 (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C02211C0 (IPSecShutDownTunnelModule.c)
 *     IdpStateShutdown @ 0x1C022AA90 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C022B4DC (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall WfpDestroyNPagedLookasideList(PNPAGED_LOOKASIDE_LIST Lookaside)
{
  ExDeleteNPagedLookasideList(Lookaside);
}
