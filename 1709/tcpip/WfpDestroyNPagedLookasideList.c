/*
 * XREFs of WfpDestroyNPagedLookasideList @ 0x1C0164B24
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C022853C (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C0234B74 (IPSecShutDownTunnelModule.c)
 *     IdpStateShutdown @ 0x1C023EA90 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C023F4E0 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyNPagedLookasideList(struct _NPAGED_LOOKASIDE_LIST *a1)
{
  ExDeleteNPagedLookasideList(a1);
}
