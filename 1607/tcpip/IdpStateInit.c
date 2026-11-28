/*
 * XREFs of IdpStateInit @ 0x1C02150EC
 * Callers:
 *     IdpMainInit @ 0x1C021E03C (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpCreateLookasideListSimple @ 0x1C0099200 (WfpCreateLookasideListSimple.c)
 *     WfpHashtableCreate @ 0x1C009DFE8 (WfpHashtableCreate.c)
 *     WfpCreateFastRWLock @ 0x1C009E6FC (WfpCreateFastRWLock.c)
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
