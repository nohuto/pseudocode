/*
 * XREFs of NtfsCleanupIndexContext @ 0x1C00DBB28
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C0045200 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C004B534 (TxfClearDir.c)
 *     NtfsPushIndexRoot @ 0x1C009D474 (NtfsPushIndexRoot.c)
 *     NtOfsAddRecords @ 0x1C00A9520 (NtOfsAddRecords.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00B41FC (NtfsRestartIndexEnumeration.c)
 *     NtfsFindIndexEntry @ 0x1C00B6190 (NtfsFindIndexEntry.c)
 *     NtfsQueryDirectory @ 0x1C00B6760 (NtfsQueryDirectory.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00DB5D8 (NtfsUpdateFileNameInIndex.c)
 *     NtfsAddIndexEntry @ 0x1C00E0560 (NtfsAddIndexEntry.c)
 *     NtfsDeleteIndexEntry @ 0x1C00E11EC (NtfsDeleteIndexEntry.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtOfsFindRecord @ 0x1C00E8264 (NtOfsFindRecord.c)
 *     NtOfsDeleteRecords @ 0x1C0116C10 (NtOfsDeleteRecords.c)
 *     NtOfsFindLastRecord @ 0x1C0120038 (NtOfsFindLastRecord.c)
 *     TxfEnumerateTxfDir @ 0x1C01384C0 (TxfEnumerateTxfDir.c)
 *     TxfCleanTxfDir @ 0x1C013EBF4 (TxfCleanTxfDir.c)
 *     NtfsFindHighestIndexEntry @ 0x1C01448D4 (NtfsFindHighestIndexEntry.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01DDCB4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01DE12C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C01E0A90 (NtfsVerifyFileNameInIndex.c)
 *     NtOfsUpdateRecord @ 0x1C020D810 (NtOfsUpdateRecord.c)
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
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
    *(_WORD *)(a2 + 330) &= ~1u;
  }
  if ( *(_QWORD *)(a2 + 352) )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 352) + 28LL));
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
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
