/*
 * XREFs of NtfsCleanupIndexContext @ 0x1C00EB078
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C0042824 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C0049DF4 (TxfClearDir.c)
 *     NtfsDeleteIndexEntry @ 0x1C00A5664 (NtfsDeleteIndexEntry.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00B1D10 (NtfsRestartIndexEnumeration.c)
 *     NtfsFindIndexEntry @ 0x1C00B3DD0 (NtfsFindIndexEntry.c)
 *     NtfsQueryDirectory @ 0x1C00B4360 (NtfsQueryDirectory.c)
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsAddIndexEntry @ 0x1C00E02A4 (NtfsAddIndexEntry.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00EAB38 (NtfsUpdateFileNameInIndex.c)
 *     NtOfsFindRecord @ 0x1C00F7F24 (NtOfsFindRecord.c)
 *     NtOfsDeleteRecords @ 0x1C010BA48 (NtOfsDeleteRecords.c)
 *     NtOfsAddRecords @ 0x1C010C1E4 (NtOfsAddRecords.c)
 *     TxfCleanTxfDir @ 0x1C011F6D8 (TxfCleanTxfDir.c)
 *     NtfsFindHighestIndexEntry @ 0x1C012C9D8 (NtfsFindHighestIndexEntry.c)
 *     NtOfsFindLastRecord @ 0x1C013A560 (NtOfsFindLastRecord.c)
 *     TxfEnumerateTxfDir @ 0x1C0141CA0 (TxfEnumerateTxfDir.c)
 *     NtfsPushIndexRoot @ 0x1C01A8454 (NtfsPushIndexRoot.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01C0D50 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01C11C4 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C01C3C04 (NtfsVerifyFileNameInIndex.c)
 *     NtOfsUpdateRecord @ 0x1C0202158 (NtOfsUpdateRecord.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsCleanupIndexContext(__int64 a1, __int64 a2)
{
  unsigned int i; // edi
  unsigned __int64 v5; // rsi
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rcx
  struct _ERESOURCE *v12; // rcx

  if ( (*(_BYTE *)(a2 + 330) & 1) != 0 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
    *(_WORD *)(a2 + 330) &= ~1u;
  }
  if ( *(_QWORD *)(a2 + 352) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
    --*(_DWORD *)(*(_QWORD *)(a2 + 352) + 28LL);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
    v11 = *(_QWORD *)(a2 + 352);
    if ( *(_WORD *)v11 == 1794 )
      v12 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 96) + 64LL);
    else
      v12 = *(struct _ERESOURCE **)(v11 + 8);
    ExReleaseResourceLite(v12);
    *(_QWORD *)(a2 + 352) = 0LL;
  }
  for ( i = 0; i < *(unsigned __int16 *)(a2 + 328); ++i )
  {
    v5 = (unsigned __int64)i << 6;
    v6 = *(void **)(v5 + *(_QWORD *)(a2 + 96));
    if ( v6 )
    {
      CcUnpinData(v6);
      *(_QWORD *)(v5 + *(_QWORD *)(a2 + 96)) = 0LL;
    }
  }
  v7 = *(void **)(a2 + 96);
  if ( v7 != (void *)(a2 + 112) )
    ExFreePoolWithTag(v7, 0);
  v8 = *(void **)(a2 + 16);
  if ( v8 )
  {
    CcUnpinData(v8);
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  v9 = *(void **)(a2 + 40);
  if ( v9 )
  {
    CcUnpinData(v9);
    *(_QWORD *)(a2 + 40) = 0LL;
  }
  v10 = *(void **)(a2 + 72);
  if ( v10 )
  {
    CcUnpinData(v10);
    *(_QWORD *)(a2 + 72) = 0LL;
  }
}
