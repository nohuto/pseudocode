/*
 * XREFs of IdpStateShutdown @ 0x1C023EA90
 * Callers:
 *     IdpMainShutdown @ 0x1C02216C0 (IdpMainShutdown.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C0164B24 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C0164C80 (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C0165318 (WfpDestroyFastRWLock.c)
 *     IdpDeleteAllStateEntries @ 0x1C023E840 (IdpDeleteAllStateEntries.c)
 */

void IdpStateShutdown()
{
  if ( gIdpHashTableInit )
  {
    IdpDeleteAllStateEntries();
    WfpHashtableDestroy(&gIdpStateTable, 0LL);
    gIdpHashTableInit = 0;
  }
  if ( gIdpTableLock )
    WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock);
  if ( gIdpStateLookasideInit )
  {
    WfpDestroyNPagedLookasideList(&gIdpStateLookaside);
    gIdpStateLookasideInit = 0;
  }
}
