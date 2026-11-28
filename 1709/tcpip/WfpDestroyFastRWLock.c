/*
 * XREFs of WfpDestroyFastRWLock @ 0x1C0165318
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C022853C (IPSecUnInitAllModules.c)
 *     IPSecDestroySa @ 0x1C02298D0 (IPSecDestroySa.c)
 *     IPSecDestroyItomIfdb @ 0x1C02303A4 (IPSecDestroyItomIfdb.c)
 *     IPSecShutDownTunnelModule @ 0x1C0234B74 (IPSecShutDownTunnelModule.c)
 *     IdpStateShutdown @ 0x1C023EA90 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C023F4E0 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyFastRWLock(PNDIS_RW_LOCK_EX *a1)
{
  NdisFreeRWLock(*a1);
  *a1 = 0LL;
}
