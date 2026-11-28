/*
 * XREFs of NtfsCreateInternalAttributeStream @ 0x1C00A1150
 * Callers:
 *     NtfsCachedRead @ 0x1C0002D00 (NtfsCachedRead.c)
 *     NtfsNonCachedIo @ 0x1C0007140 (NtfsNonCachedIo.c)
 *     NtfsCommonRead @ 0x1C0009CD0 (NtfsCommonRead.c)
 *     NtfsSetBothCacheSizes @ 0x1C0010E8C (NtfsSetBothCacheSizes.c)
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 *     NtfsFlushStreamThroughCache @ 0x1C001ACEC (NtfsFlushStreamThroughCache.c)
 *     NtfsInitializeDirectory @ 0x1C002353C (NtfsInitializeDirectory.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C003B4E4 (NtfsGrowMftsAttributeListAllocation.c)
 *     TxfClearDir @ 0x1C0049DF4 (TxfClearDir.c)
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
 *     OpenAttributeForRestart @ 0x1C009B500 (OpenAttributeForRestart.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C009DE90 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsReplaceAttribute @ 0x1C009E988 (NtfsReplaceAttribute.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C009FB1C (NtfsCreateNonresidentWithValue.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00A1FA0 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeallocateRecord @ 0x1C00A64F0 (NtfsDeallocateRecord.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A9E24 (NtfsSetEndOfFileInfo.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     ReadIndexBuffer @ 0x1C00B7A60 (ReadIndexBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAllocateRecord @ 0x1C00DBBDC (NtfsAllocateRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsSetAllocationInfo @ 0x1C00F57BC (NtfsSetAllocationInfo.c)
 *     NtfsSetCompression @ 0x1C00F8400 (NtfsSetCompression.c)
 *     NtfsPrefetchFile @ 0x1C00FFAC0 (NtfsPrefetchFile.c)
 *     NtfsQueryAllocatedRanges @ 0x1C010E264 (NtfsQueryAllocatedRanges.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C0110D24 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0110F48 (NtfsInitializeRecordAllocation.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsOpenSystemFile @ 0x1C0126FE0 (NtfsOpenSystemFile.c)
 *     TxfInitializeTxfDir @ 0x1C012B424 (TxfInitializeTxfDir.c)
 *     TxfInitializeTopsStream @ 0x1C01316E8 (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C0133234 (NtOfsCreateAttributeEx.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C017B250 (NtfsBlockMftRecordAllocation.c)
 *     NtfsPerformHotFix @ 0x1C018BE60 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1C01903E8 (NtfsStreamRename.c)
 *     NtfsCleanDirectory @ 0x1C01A6DF4 (NtfsCleanDirectory.c)
 *     TxfCreateBackupFileInternal @ 0x1C01CA2F0 (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrInternal @ 0x1C01CE1B4 (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CE328 (TxfMoveAttrToDifferentFile.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C01DC390 (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C01DC678 (TxfOpenNamedAttribute.c)
 *     TxfLogOldStreamData @ 0x1C01E207C (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C01E5028 (TxfCLRAndUndoWriteFile.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C01EA49C (TxfPublishCommittedChangesToDefaultReaderSection.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C01EA7E8 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoRenameStream @ 0x1C01EEBB8 (TxfRedoRenameStream.c)
 *     TxfRedoWriteFile @ 0x1C01F1584 (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x1C01F2654 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C01F7960 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C01FC928 (TxfUndoRenameStream.c)
 *     NtOfsDeleteIndex @ 0x1C0201F08 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0007058 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x1C00070DC (NtfsIncrementCleanupCounts.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00A1790 (NtfsUpdateBackingFileObject.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsSetFileObject @ 0x1C00C0290 (NtfsSetFileObject.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsBuildInternalAttributeStreamName @ 0x1C0114CF4 (NtfsBuildInternalAttributeStreamName.c)
 *     NtfsCreateCcb @ 0x1C01487FC (NtfsCreateCcb.c)
 */

HANDLE __fastcall NtfsCreateInternalAttributeStream(__int64 a1, __int64 a2, char a3, char a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v9; // rsi
  char v10; // r12
  _DEVICE_OBJECT *v11; // rdx
  int v12; // esi
  int v13; // r12d
  PFILE_OBJECT v14; // rdx
  int v15; // ecx
  __int64 *v16; // r8
  PFILE_OBJECT StreamFileObjectLite; // rsi
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // r8d
  BOOL v21; // r9d
  char v22; // r8
  __int64 v23; // r8
  int v24; // edx
  __int64 v25; // rax
  bool v26; // r14
  __int64 v27; // rax
  __int64 v28; // rax
  char v30; // [rsp+40h] [rbp-B8h]
  char v31; // [rsp+41h] [rbp-B7h]
  char v32; // [rsp+44h] [rbp-B4h]
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-B0h]
  __int64 Ccb; // [rsp+58h] [rbp-A0h]
  HANDLE FileHandle; // [rsp+60h] [rbp-98h] BYREF
  int v37; // [rsp+68h] [rbp-90h]
  int v38; // [rsp+6Ch] [rbp-8Ch]
  _QWORD *v39; // [rsp+70h] [rbp-88h]
  PFILE_OBJECT *v40; // [rsp+78h] [rbp-80h]
  __int64 v41; // [rsp+80h] [rbp-78h]
  __int64 v42; // [rsp+88h] [rbp-70h] BYREF
  int v43[2]; // [rsp+90h] [rbp-68h]
  __int64 v44; // [rsp+98h] [rbp-60h]
  __int64 v45; // [rsp+A0h] [rbp-58h]
  __int128 v46; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v47; // [rsp+B8h] [rbp-40h]

  *(_QWORD *)v43 = a1;
  v41 = a2;
  v39 = *(_QWORD **)(a2 + 176);
  Ccb = 0LL;
  v42 = 0LL;
  v9 = (_QWORD *)(a2 + 264);
  v40 = (PFILE_OBJECT *)(a2 + 264);
  FileHandle = 0LL;
  v30 = 0;
  v31 = 0;
  v32 = a4 & 4;
  if ( (a4 & 4) != 0 )
  {
    v9 = a6;
    v40 = (PFILE_OBJECT *)a6;
    *a6 = 0LL;
  }
  if ( !*v9 || (a4 & 2) != 0 )
  {
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
    {
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 168) + 184LL, 0LL);
      v31 = 1;
    }
    if ( !*v9 || (a4 & 2) != 0 )
    {
      v10 = a4 & 2;
      v11 = *(_DEVICE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 240LL) + 16LL);
      if ( (a4 & 2) != 0 )
      {
        v12 = -2147483640;
        v38 = -2147483640;
        v37 = 0;
        v13 = 0;
        if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
          v13 = 2;
        v37 = v13;
        v14 = IoCreateStreamFileObjectEx(0LL, v11, &FileHandle);
        FileObject = v14;
        v15 = *(_DWORD *)(a2 + 240);
        if ( v15 == 160 || !*(_WORD *)(a2 + 248) )
        {
          v12 = -2147483638;
          v38 = -2147483638;
        }
        v16 = &v42;
        LOBYTE(v16) = v15 == 160;
        Ccb = NtfsCreateCcb(
                *(_QWORD *)(a2 + 168),
                a2,
                (_DWORD)v16,
                *(unsigned __int16 *)(*(_QWORD *)(a2 + 168) + 34LL),
                v12,
                (__int64)v14,
                0,
                (__int64)&v42);
        _InterlockedOr((volatile signed __int32 *)(Ccb + 8), v13 | 4);
        if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 8) == 0 )
          NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
        StreamFileObjectLite = FileObject;
        v10 = a4 & 2;
      }
      else
      {
        StreamFileObjectLite = IoCreateStreamFileObjectLite(0LL, v11);
        FileObject = StreamFileObjectLite;
      }
      *(_DWORD *)(a2 + 184) &= ~0x4000u;
      if ( a5 )
      {
        *((_WORD *)StreamFileObjectLite + 45) = *(_WORD *)(a5 + 2);
        *((_WORD *)StreamFileObjectLite + 44) = *(_WORD *)a5;
        *((_QWORD *)StreamFileObjectLite + 12) = *(_QWORD *)(a5 + 8);
      }
      else if ( (unsigned __int8)NtfsBuildInternalAttributeStreamName(a1, a2, (char *)StreamFileObjectLite + 88) )
      {
        *(_DWORD *)(a2 + 184) |= 0x4000u;
      }
      if ( (*(_DWORD *)(a2 + 496) & 0x20) == 0 )
      {
        v18 = *(_QWORD *)(a1 + 72);
        if ( v18 )
        {
          v44 = *(_QWORD *)(v18 + 184);
          v19 = *(_QWORD *)(v44 + 48);
          v45 = v19;
          if ( v19 )
            *((_DWORD *)StreamFileObjectLite + 20) |= *(_DWORD *)(v19 + 80) & 0x8020;
        }
      }
      if ( Ccb )
        v20 = (*(_DWORD *)(a2 + 240) != 128) + 2;
      else
        v20 = 5;
      NtfsSetFileObject(a1, (_DWORD)StreamFileObjectLite, v20, a2, Ccb);
      *((_BYTE *)StreamFileObjectLite + 74) = 1;
      if ( v32 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL), 1u);
        *((_QWORD *)StreamFileObjectLite + 5) = **(_QWORD **)(*(_QWORD *)(a2 + 512) + 112LL) + 16LL;
        _InterlockedAdd((volatile signed __int32 *)(**(_QWORD **)(*(_QWORD *)(a2 + 512) + 112LL) + 64LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 272) + 64LL));
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
        StreamFileObjectLite = FileObject;
      }
      *((_BYTE *)StreamFileObjectLite + 75) = 1;
      *(_WORD *)((char *)StreamFileObjectLite + 77) = 257;
      *((_BYTE *)StreamFileObjectLite + 79) = 1;
      if ( Ccb )
      {
        IoUpdateShareAccess(StreamFileObjectLite, (PSHARE_ACCESS)(a2 + 212));
        v21 = *(int *)(Ccb + 4) < 0 && (*(_DWORD *)(Ccb + 8) & 2) == 0;
        NtfsIncrementCleanupCounts(a2, 0LL, 0, v21);
      }
      NtfsIncrementCloseCounts(a2, 1, 0);
      if ( v10 )
      {
        if ( *((_QWORD *)StreamFileObjectLite + 5) )
          NtfsUpdateBackingFileObject(StreamFileObjectLite, ChangeDataControlArea);
      }
      else
      {
        _InterlockedAdd((volatile signed __int32 *)(a2 + 192), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL), 1u);
        v30 = 1;
        if ( a3 && (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(v43[0]);
        FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
        v22 = *(_BYTE *)(a2 + 6) & 0xFE;
        *(_BYTE *)(a2 + 6) = v22;
        if ( (*(_DWORD *)(a2 + 496) & 0x20) == 0 && (v22 & 1) == 0 )
          *(_BYTE *)(a2 + 6) = v22 | 1;
        FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
        if ( (a4 & 0x10) == 0 )
        {
          if ( !*((_QWORD *)FileObject + 6) )
          {
            v46 = *(_OWORD *)(a2 + 24);
            v47 = *(_QWORD *)(a2 + 40);
            v24 = *(_DWORD *)(a2 + 496);
            v25 = v47;
            if ( (v24 & 0x20) != 0 )
              v25 = 0x7FFFFFFFFFFFFFFFLL;
            v47 = v25;
            v26 = *(_DWORD *)(a2 + 240) != 128
               || (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x80104) != 0
               || (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x10) != 0
               || (a4 & 8) != 0;
            if ( (v24 & 1) != 0 )
            {
              *(_QWORD *)&v46 = v46 - v39[246];
              *((_QWORD *)&v46 + 1) -= v39[246];
            }
            LOBYTE(v23) = v26;
            CcInitializeCacheMapEx(FileObject, &v46, v23, &qword_1C0078D10, a2, (*(_DWORD *)(a2 + 184) & 0x20000) != 0);
            if ( NtfsDiskAccountingEnabled )
              CcSetAdditionalCacheAttributesEx(FileObject, 16LL);
            NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
            CcSetParallelFlushFile(FileObject, 1u);
          }
          if ( (*(_DWORD *)(a2 + 496) & 0x20) != 0 )
          {
            v27 = v39[8];
            if ( a2 != v27 )
            {
              if ( v27 )
                v28 = *(_QWORD *)(v27 + 264);
              else
                v28 = 0LL;
              CcSetLogHandleForFileEx(FileObject, v39[28], LfsFlushToLsn, NtfsQueryLogFileUsage, v28);
            }
          }
        }
        *v40 = FileObject;
      }
    }
    if ( v30 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL));
    }
    if ( v31 )
      ExReleasePushLockEx(*(_QWORD *)(a2 + 168) + 184LL, 0LL);
  }
  return FileHandle;
}
