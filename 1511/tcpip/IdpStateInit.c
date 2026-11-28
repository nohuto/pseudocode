/*
 * XREFs of IdpStateInit @ 0x1C0204000
 * Callers:
 *     IdpMainInit @ 0x1C020C674 (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpCreateLookasideListSimple @ 0x1C0093D38 (WfpCreateLookasideListSimple.c)
 *     WfpCreateFastRWLock @ 0x1C0093FF0 (WfpCreateFastRWLock.c)
 *     WfpHashtableCreate @ 0x1C00942F4 (WfpHashtableCreate.c)
 */

__int64 IdpStateInit()
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpHashtableCreate();
  if ( FastRWLock
    || (gIdpHashTableInit = 1, (FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock)) != 0) )
  {
    WfpReportError(FastRWLock, (int)"IdpStateInit");
  }
  else
  {
    WfpCreateLookasideListSimple(&gIdpStateLookaside, 0x110uLL, 0x74736449u);
    gIdpStateLookasideInit = 1;
  }
  return FastRWLock;
}
