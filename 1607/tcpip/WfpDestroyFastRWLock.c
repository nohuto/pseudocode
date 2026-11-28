/*
 * XREFs of WfpDestroyFastRWLock @ 0x1C0158008
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C0202698 (IPSecUnInitAllModules.c)
 *     IPSecDestroyItomIfdb @ 0x1C02064B8 (IPSecDestroyItomIfdb.c)
 *     IdpStateShutdown @ 0x1C0215ECC (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C0216870 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyFastRWLock(PNDIS_RW_LOCK_EX *a1)
{
  NdisFreeRWLock(*a1);
  *a1 = 0LL;
}
