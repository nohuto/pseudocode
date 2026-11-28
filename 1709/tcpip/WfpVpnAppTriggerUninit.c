/*
 * XREFs of WfpVpnAppTriggerUninit @ 0x1C01565B8
 * Callers:
 *     WfpAleInitialize @ 0x1C00B08D8 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C014B4B0 (WfpAleUninitialize.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpFreeAppSidEntry @ 0x1C0154EB0 (WfpFreeAppSidEntry.c)
 *     WfpFreeFilePathEntry @ 0x1C0154EEC (WfpFreeFilePathEntry.c)
 *     WfpFreeSecurityDescriptorEntry @ 0x1C0154F28 (WfpFreeSecurityDescriptorEntry.c)
 *     WfpNrptSDFree @ 0x1C015570C (WfpNrptSDFree.c)
 *     WfpVpnCalloutUninit @ 0x1C0156B84 (WfpVpnCalloutUninit.c)
 *     WfpVpnUninitNrptTriggers @ 0x1C0157B28 (WfpVpnUninitNrptTriggers.c)
 *     WfpHashtableDestroy @ 0x1C0164C80 (WfpHashtableDestroy.c)
 *     WfpHashtableIteratorGetNext @ 0x1C0164D8C (WfpHashtableIteratorGetNext.c)
 */

void WfpVpnAppTriggerUninit()
{
  bool v0; // bl
  __int64 v1; // rdx
  __int64 v2; // r8
  _RTL_DYNAMIC_HASH_TABLE *v3; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v4; // rbx
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+30h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX v7; // [rsp+80h] [rbp+20h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+88h] [rbp+28h] BYREF

  v0 = 0;
  if ( vpnAppTriggerModuleStarted )
  {
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v7);
    byte_1C01FAAF0 = 1;
    _InterlockedDecrement(&dword_1C01F8750);
    if ( byte_1C01FAAF1 )
      v0 = KeCancelTimer(&Timer) == 0;
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v7);
    if ( v0 )
      KeFlushQueuedDpcs();
    if ( nrptTriggerContext )
    {
      LOBYTE(v1) = 1;
      WfpVpnUninitNrptTriggers(0LL, v1, v2);
    }
    WfpVpnCalloutUninit();
    if ( nrptEventSecurity )
    {
      WfpNrptSDFree((void **)nrptEventSecurity);
      nrptEventSecurity = 0LL;
    }
    if ( _InterlockedDecrement(&workItemRef) != 1 )
      KeWaitForSingleObject(&shutDownEvent, Executive, 0, 0, 0LL);
    NetioShutdownWorkQueue(&appTriggerWorkQueue);
    if ( bfeChangeHandle )
      FwpmBfeStateUnsubscribeChanges0(bfeChangeHandle);
    if ( bfeSessionHandle )
    {
      FwpmEngineClose0(bfeSessionHandle);
      bfeSessionHandle = 0LL;
    }
    NdisFreeRWLock(vpnTriggerLock);
    vpnTriggerLock = 0LL;
    WfpAcquireFastWriteLock(&filePathTableLock, &v7);
    v3 = filePathTable;
    if ( filePathTable )
    {
      RtlInitEnumerationHashTable(filePathTable, &Enumerator);
      HashTable = v3;
      while ( (unsigned int)WfpHashtableIteratorGetNext(&HashTable, &Entry) )
      {
        RtlRemoveEntryHashTable(filePathTable, Entry, 0LL);
        WfpFreeFilePathEntry((void **)&Entry->Linkage.Flink);
      }
      RtlEndEnumerationHashTable(HashTable, &Enumerator);
      WfpHashtableDestroy(filePathTable);
      filePathTable = 0LL;
      numFilePathTableEntries = 0;
    }
    WfpReleaseFastWriteLock(&filePathTableLock, &v7);
    NdisFreeRWLock(filePathTableLock);
    filePathTableLock = 0LL;
    WfpAcquireFastWriteLock(&appSidTableLock, &v7);
    v4 = appSidTable;
    if ( appSidTable )
    {
      RtlInitEnumerationHashTable(appSidTable, &Enumerator);
      HashTable = v4;
      while ( (unsigned int)WfpHashtableIteratorGetNext(&HashTable, &Entry) )
      {
        RtlRemoveEntryHashTable(appSidTable, Entry, 0LL);
        WfpFreeAppSidEntry((void **)&Entry->Linkage.Flink);
      }
      RtlEndEnumerationHashTable(HashTable, &Enumerator);
      WfpHashtableDestroy(appSidTable);
      appSidTable = 0LL;
      numAppSidTableEntries = 0;
    }
    WfpReleaseFastWriteLock(&appSidTableLock, &v7);
    NdisFreeRWLock(appSidTableLock);
    appSidTableLock = 0LL;
    WfpAcquireFastWriteLock(&Lock, &v7);
    WfpFreeSecurityDescriptorEntry((void **)qword_1C01FAB68);
    qword_1C01FAB68 = 0LL;
    WfpReleaseFastWriteLock(&Lock, &v7);
    NdisFreeRWLock(Lock);
    Lock = 0LL;
    vpnAppTriggerModuleStarted = 0;
  }
}
