/*
 * XREFs of WfpAleInitializeRemoteEndpointTracking @ 0x1C0092CB0
 * Callers:
 *     WfpAleInitialize @ 0x1C0091B24 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C009313C (WfpCreatePerProcessorLookasideList.c)
 *     WfpCreateFastRWLock @ 0x1C0093FF0 (WfpCreateFastRWLock.c)
 *     WfpHashtableCreate @ 0x1C00942F4 (WfpHashtableCreate.c)
 *     PplDestroyLookasideList @ 0x1C0185A30 (PplDestroyLookasideList.c)
 */

__int64 WfpAleInitializeRemoteEndpointTracking()
{
  __int64 PerProcessorLookasideList; // rbx
  int v2; // [rsp+28h] [rbp-50h]
  int v3; // [rsp+28h] [rbp-50h]

  numRemoteEndpointTableEntries = 0;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                584LL,
                                1147497537,
                                0,
                                &remoteEndpointLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_9;
  LOWORD(v2) = 0;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                8LL,
                                878799937,
                                v2,
                                &v4AddressLookasideList);
  if ( PerProcessorLookasideList
    || (LOWORD(v3) = 0,
        (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                       0LL,
                                       0LL,
                                       0LL,
                                       16LL,
                                       912354369,
                                       v3,
                                       &v6AddressLookasideList)) != 0)
    || (PerProcessorLookasideList = WfpInitializeLeastRecentlyUsedList(
                                      TcpipDeviceObject,
                                      WfpAlepDeferredCleanupWorkQueueRoutine,
                                      WfpAlePreprocessLruEntryDelete,
                                      WfpAleDeleteRemoteEndpointLru,
                                      WfpAlepDeletePurgedRemoteEndpointLru,
                                      WfpAlepAcquireRemoteEndpointTableWriteLock,
                                      WfpReleaseFastReadLock,
                                      &remoteEndpointTableLock,
                                      60,
                                      1,
                                      1,
                                      60,
                                      &LruContext)) != 0
    || (PerProcessorLookasideList = WfpInitializeLeastRecentlyUsedList(
                                      0LL,
                                      0LL,
                                      WfpAlePreprocessLruEntryDelete,
                                      WfpAleDeleteRemoteEndpointLru,
                                      WfpAlepDeletePurgedRemoteEndpointLru,
                                      WfpAlepAcquireRemoteEndpointTableWriteLock,
                                      WfpReleaseFastReadLock,
                                      &remoteEndpointTableLock,
                                      30,
                                      1,
                                      1,
                                      5,
                                      &LruContextLoose)) != 0
    || (PerProcessorLookasideList = WfpCreateFastRWLock(&remoteEndpointTableLock)) != 0
    || (PerProcessorLookasideList = WfpHashtableCreate(&remoteEndpointTable)) != 0 )
  {
LABEL_9:
    if ( remoteEndpointLookasideList )
      PplDestroyLookasideList(remoteEndpointLookasideList, 0x44656C41u);
    if ( v4AddressLookasideList )
      PplDestroyLookasideList(v4AddressLookasideList, 0x34616C41u);
    if ( v6AddressLookasideList )
      PplDestroyLookasideList(v6AddressLookasideList, 0x36616C41u);
    if ( remoteEndpointTableLock )
    {
      NdisFreeRWLock(remoteEndpointTableLock);
      remoteEndpointTableLock = 0LL;
    }
    WfpUninitializeLeastRecentlyUsedList(&LruContextLoose);
    WfpUninitializeLeastRecentlyUsedList(&LruContext);
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeRemoteEndpointTracking");
  }
  return PerProcessorLookasideList;
}
