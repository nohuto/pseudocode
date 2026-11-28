/*
 * XREFs of WfpDestroyFastRWLock @ 0x1C014E0A8
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C01F1588 (IPSecUnInitAllModules.c)
 *     IPSecDestroyItomIfdb @ 0x1C01F5394 (IPSecDestroyItomIfdb.c)
 *     IdpStateShutdown @ 0x1C0204EC4 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C0205858 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyFastRWLock(PNDIS_RW_LOCK_EX *a1)
{
  NdisFreeRWLock(*a1);
  *a1 = 0LL;
}
