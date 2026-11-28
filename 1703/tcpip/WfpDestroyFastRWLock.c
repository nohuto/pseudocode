/*
 * XREFs of WfpDestroyFastRWLock @ 0x1C015B098
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C0216408 (IPSecUnInitAllModules.c)
 *     IPSecDestroyItomIfdb @ 0x1C021A46C (IPSecDestroyItomIfdb.c)
 *     IdpStateShutdown @ 0x1C022AA90 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C022B4DC (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyFastRWLock(PNDIS_RW_LOCK_EX *a1)
{
  NdisFreeRWLock(*a1);
  *a1 = 0LL;
}
