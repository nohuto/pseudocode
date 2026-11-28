/*
 * XREFs of IdpStateShutdown @ 0x1C022AA90
 * Callers:
 *     IdpMainShutdown @ 0x1C020E42C (IdpMainShutdown.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C015A978 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C015AACC (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C015B098 (WfpDestroyFastRWLock.c)
 *     IdpDeleteAllStateEntries @ 0x1C022A840 (IdpDeleteAllStateEntries.c)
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
