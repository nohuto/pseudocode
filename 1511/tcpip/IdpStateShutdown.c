/*
 * XREFs of IdpStateShutdown @ 0x1C0204EC4
 * Callers:
 *     IdpMainShutdown @ 0x1C01E7AA0 (IdpMainShutdown.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C014DA80 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C014DB58 (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C014E0A8 (WfpDestroyFastRWLock.c)
 *     IdpDeleteAllStateEntries @ 0x1C0204C94 (IdpDeleteAllStateEntries.c)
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
